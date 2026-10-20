#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct { char Name[100]; int UIN; float GPA; } student;   /* 108 bytes */

student *make_roster(int n){
	student r[n];                      /* lives in this stack frame */
	for(int i = 0; i < n; i++) r[i].UIN = i;
	return r;                          /* BUG */
}

student *make_roster_heap(int n){
	student *r = (student *)malloc(n * sizeof(student));
	if(r == NULL){
		printf("malloc failure!\n");
		return NULL;
	}
	for(int i = 0; i < n; i++) r[i].UIN = i;
	return r;
}

int main(int argc, char *argv[]){
	if(argc < 2){
		printf("usage: %s stack N | ret | heap N\n", argv[0]);
		return 1;
	}
	if(strcmp(argv[1], "stack") == 0 && argc == 3){
		int n = atoi(argv[2]);
		printf("about to allocate %zu bytes on the stack\n", n * sizeof(student));
		student r[n];
		printf("sizeof r = %zu bytes\n", sizeof r);
		r[0].UIN = 1;
		r[n - 1].UIN = 2;
		printf("touched r[0] and r[%d]\n", n - 1);
	}else if(strcmp(argv[1], "ret") == 0){
		student *p = make_roster(10);
		printf("p = %p\n", (void *)p);
		printf("p[0].UIN = %d\n", p[0].UIN);
	}else if(strcmp(argv[1], "heap") == 0 && argc == 3){
		int n = atoi(argv[2]);
		student *p = make_roster_heap(n);
		if(p == NULL) return 1;
		printf("p = %p\n", (void *)p);
		printf("p[%d].UIN = %d\n", n - 1, p[n - 1].UIN);
		free(p);
	}else{
		printf("usage: %s stack N | ret | heap N\n", argv[0]);
		return 1;
	}
	return 0;
}

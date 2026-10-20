#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct studentStruct{ char *NAME; int UIN; float GPA; }student;

void init_student(student *s){
	s->NAME = calloc(100, 1);
	strncpy(s->NAME, "To be set", 100);
	s->UIN = -1;
	s->GPA = 0;
}

int main(void){
	student *roster = NULL;

	/* TODO 1: malloc space for 200 student records (check for NULL) */
	roster = (student *)malloc(200*sizeof(student));

	/* TODO 2: for each record: NAME = calloc 100 chars, strncpy "To be set", UIN = -1, GPA = 0.0 */
	for(int i=0; i<100; i++)
		init_student(roster + i);

	printf("before realloc: %p\n", (void *)roster);

	/* TODO 3: realloc to 400 records into a NEW pointer; on failure free everything and return 1;
	 *         then roster = new pointer and initialize records 200..399 the same way */
	student *roster2 = realloc(roster, 400*sizeof(student));

	if (roster2 == NULL){
		printf("REALLOC FAILED!!!");
		for(int i=0; i<100; i++){
			student s = roster[i];
			free(s.NAME);
		}
		free(roster);
		return 1;
       	}
	roster = roster2;

	printf("after realloc:  %p\n", (void *)roster);

	/* TODO 4: free every NAME, then the array */
	for(int i=0; i<100; i++){
		student s = roster[i];
		free(s.NAME);
	}
	free(roster);

	return 0;
}

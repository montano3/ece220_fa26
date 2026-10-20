#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]){
	int block = 1;
	printf("calloc_realloc: %s\n", block ? "blocker after ptr2" : "no blocker");

	char *ptr2 = (char *)calloc(100, sizeof(char));
	if(ptr2 == NULL){ printf("ERROR - calloc failure!\n"); return 1; }
	strncpy(ptr2, "Example using calloc", 100);
	printf("%s at %p\n", ptr2, (void *)ptr2);

	/* small block right after ptr2, so realloc cannot grow 
	 * in place and must move (skipped with noblock) */
	char *blocker = NULL;
	if(block){
		blocker = (char *)malloc(16);
		if(blocker == NULL){ free(ptr2); return 1; }
	}

	/* TODO: grow ptr2 to 200 chars with realloc into ptr3, 
	 * and handle failure */
	char *ptr3 = NULL;
	ptr3 = (char *)realloc(ptr2, 200 * sizeof(char));
	if (ptr3 == NULL){
		printf("REALLOC FAILED\n");
		if (blocker)
			free(blocker);
		free(ptr2);

		return 1;
	}

	if(ptr3 != NULL) {
		printf("%s at %p (%s)\n", ptr3, (void *)ptr3, 
				(void *)ptr3 == (void *)ptr2 ? "same block" : "moved");
	}
	free(ptr3);
	free(blocker);
	return 0;
}

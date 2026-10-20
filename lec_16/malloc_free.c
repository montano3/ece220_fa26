#include <stdio.h>
#include <stdlib.h>

int main(void){
	int *ptr = (int *)malloc(sizeof(int));
	if(ptr == NULL){ printf("ERROR - malloc failure!\n"); return 1; }
	*ptr = 10;
	ptr[0] = 5;
	ptr[1] = 5;
	printf("*ptr = %d\n", *ptr);
	free(ptr);

	/* dynamically allocate an integer array with 10 elements */
	int *arr = /* TODO: malloc line */ NULL;
	if(arr != NULL){
		/* TODO: fill arr[i] = i*i and print each element */
	}
	free(arr);

	/* TODO: what is wrong here? */
	ptr = (int *)malloc(sizeof(int));
	if(ptr == NULL){ printf("ERROR - malloc failure!\n"); return 1; }
	*ptr = 5;
	int *ptr_2 = (int *)malloc(sizeof(int));
	if(ptr_2 == NULL){ printf("ERROR - malloc failure!\n"); return 1; }
	*ptr_2 = 6;
	free(ptr);
	ptr = ptr_2;
	printf("*ptr = %d\n", *ptr);
	free(ptr);
	return 0;
}

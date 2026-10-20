/* slide 7: sizeof a struct vs a union with the same members, and what
 * happens to UIN after GPA is written. Predict both before running. */
#include <stdio.h>

typedef struct studentStruct { char Name[100]; int UIN; float GPA; } studentS;
typedef union  studentUnion  { char Name[100]; int UIN; float GPA; } studentU;

int main(void){
	printf("sizeof(studentS) = %zu\n", sizeof(studentS));
	printf("sizeof(studentU) = %zu\n", sizeof(studentU));

	studentU su1;
	su1.UIN = 123456789;
	su1.GPA = 3.89;
	printf("UIN = %d  (0x%08x)   GPA = %f\n", su1.UIN, su1.UIN, su1.GPA);
	return 0;
}

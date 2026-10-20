/* slide 3: what is the value of today?  Predict, then run. */
#include <stdio.h>

enum Days {SUN=1, MON=5, TUE=7, WED, THU, FRI, SAT};

int main(void){
	enum Days today;
	today = SUN;
	printf("today = %d\n", today);
	printf("sizeof(enum Days) = %zu\n", sizeof(enum Days));

	switch (today){
	case SUN:
	      printf("today is sunday = %d\n",today);
	      break;
	case MON:
	      printf("today is monday\n");
	      break;
	}
	return 0;
}

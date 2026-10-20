#include <stdio.h>
#include <stddef.h>

struct A { char c; int i; char d; };
struct B { char c; char d; int i; };
struct P { char c; double d; };

struct S { char Name[100]; int UIN; float GPA; };   /* 108 */
union  U { char Name[100]; int UIN; float GPA; };   /* 100 */

int main(void) {
    printf("A: %zu  (c@%zu i@%zu d@%zu)\n", sizeof(struct A),
           offsetof(struct A, c), offsetof(struct A, i), offsetof(struct A, d));
    printf("B: %zu  (c@%zu d@%zu i@%zu)\n", sizeof(struct B),
           offsetof(struct B, c), offsetof(struct B, d), offsetof(struct B, i));
    printf("P: %zu\n", sizeof(struct P));
    printf("S: %zu   U: %zu\n", sizeof(struct S), sizeof(union U));

    union U u;
    u.UIN = 123456789;
    u.GPA = 3.89f;
    printf("after GPA=3.89: UIN = %d  (0x%08x)  Name[0..3] = %02x %02x %02x %02x\n",
           u.UIN, u.UIN, (unsigned char)u.Name[0], (unsigned char)u.Name[1],
           (unsigned char)u.Name[2], (unsigned char)u.Name[3]);
    return 0;
}

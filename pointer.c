#include <stdio.h>

int main() {

    int a = 5;        // normal variable
    int *p;           // pointer variable
    int *q;           // another pointer variable

    p = &a;           // p stores the address of a
    q = p;            // q stores the same address as p (so q also points to a)

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);

    printf("\nValue of p (address stored in p) = %p\n", p);
    printf("Value pointed by p (*p) = %d\n", *p);

    printf("\nValue of q (address stored in q) = %p\n", q);
    printf("Value pointed by q (*q) = %d\n", *q);

    // changing value using pointer
    *p = 10;
    printf("\nAfter doing *p = 10;\n");
    printf("Value of a = %d\n", a);
    printf("Value pointed by q = %d\n", *q);

    return 0;
}
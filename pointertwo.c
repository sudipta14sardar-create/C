#include <stdio.h>

int main() {

    int a = 15;       // normal variable
    int *p;           // pointer
    int *q;           // another pointer
    int **r;          // pointer to pointer

    p = &a;           // p stores address of a
    q = p;            // q also stores address of a
    r = &p;           // r stores address of pointer p

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n\n", &a);

    printf("Value stored in p (address of a) = %p\n", p);
    printf("Value pointed by p = %d\n\n", *p);

    printf("Value stored in q (address of a) = %p\n", q);
    printf("Value pointed by q = %d\n\n", *q);

    printf("Value stored in r (address of p) = %p\n", r);
    printf("Value pointed by r (*r) = %p\n", *r);
    printf("Value pointed by pointer to pointer (**r) = %d\n\n", **r);

    // changing value using double pointer
    **r = 50;

    printf("After doing **r = 50;\n");
    printf("Value of a = %d\n", a);
    printf("Value pointed by p = %d\n", *p);
    printf("Value pointed by q = %d\n", *q);

    return 0;
}
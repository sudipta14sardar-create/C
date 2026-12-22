#include <stdio.h>

int main() {
    int a, b, i, c, d, e;

    printf("ENTER FIRST PRIME: ");
    scanf("%d", &a);

    printf("ENTER SECOND PRIME: ");
    scanf("%d", &b);

    // Check if 'a' is prime
    c = 0;
    for (i = 1; i <= a; i++) {
        if (a % i == 0)
            c++;
    }

    // Check if 'b' is prime
    d = 0;
    for (i = 1; i <= b; i++) {
        if (b % i == 0)
            d++;
    }

    if (c == 2 && d == 2) {   // Both numbers are prime
        if (a > b)
            e = a - b;
        else
            e = b - a;

        if (e == 2)
            printf("TWIN PRIMES\n");
        else
            printf("Not Twin Primes\n");
    } else {
        printf("One or both numbers are not prime\n");
    }

    return 0;
}
#include <stdio.h>

int neon(int);

int main() {
    int n, f;
    printf("ENTER: ");
    scanf("%d", &n);
    f = neon(n);
    if (f == 1)
        printf("NEON NUMBER");
    else
        printf("NOT A NEON NUMBER");
    return 0;
}

int neon(int n) {
    int d, m, s = 0;
    d = n * n; // square of number
    while (d != 0) { // loop should depend on d, not n
        m = d % 10;
        s = s + m;
        d = d / 10; // divide d, not m
    }
    if (s == n)
        return 1;
    else
        return 0;
}
#include <stdio.h>
void fibo(int a, int b, int n) {
    if (n == 0)
        return;
    int c = a + b;
    printf("%d ", c);
    fibo(b, c, n - 1);
}
int main() {
    int a = 0, b = 1, n;
    printf("How many Fibonacci numbers to print (after 0 1)? ");
    scanf("%d", &n);
    printf("0 1 ");
    fibo(a, b, n);
    return 0;
}

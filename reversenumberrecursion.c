#include <stdio.h>
int reverse(int n, int rev) {
    if (n == 0)
        return rev;
    return reverse(n / 10, rev * 10 + (n % 10));
}
int main() {
    int a;
    printf("ENTER THE NUMBER: ");
    scanf("%d", &a);
    printf("REVERSED NUMBER: %d", reverse(a, 0));
    return 0;
}
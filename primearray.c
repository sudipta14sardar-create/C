#include <stdio.h>

int main() {
    int arr[100]; // Array can hold up to 100 elements
    int n, i, j, isPrime;

    // Asking for the number of elements
    printf("Enter the number of elements (max 100): ");
    scanf("%d", &n);

    // Taking array input from user
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Prime numbers in the array: ");
    for (i = 0; i < n; i++) {
        int num = arr[i];

        // 0 and 1 are not prime
        if (num <= 1) {
            continue;
        }

        isPrime = 1; // Reset flag for each number

        // Logic to check if num is prime
        for (j = 2; j * j <= num; j++) {
            if (num % j == 0) {
                isPrime = 0; // Found a factor
                break;
            }
        }

        // If flag remains 1, the number is prime
        if (isPrime == 1) {
            printf("%d ", num);
        }
    }

    printf("\n");
    return 0;
}
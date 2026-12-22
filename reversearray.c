#include <stdio.h>

int main() {
    int n, i, a;
    int d[100];

    printf("ENTER THE SIZE OF THE ARRAY: ");
    scanf("%d", &n);

    int arr[n];

    printf("ENTER THE ELEMENTS:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Reverse into d[]
    for (i = n - 1, a = 0; i >= 0; i--, a++) {
        d[a] = arr[i];
    }

    // Copy back correctly
    for (i = 0; i < n; i++) {
        arr[i] = d[i];
    }

    printf("Reverse array is:\n");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *arr;
    // Ask user for number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);
    // Allocate memory using malloc
    arr = (int*) malloc(n * sizeof(int));
    // Check if memory allocation is successful
    if (arr == NULL) {
        printf("Memory not allocated!\n");
        return 1;
    }
    // Input elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Display elements
    printf("Entered elements are:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    // Free allocated memory
    free(arr);
    return 0;
}
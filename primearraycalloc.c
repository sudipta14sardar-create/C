#include<stdio.h>
#include<stdlib.h>
    int main(){
        int n,i,j,c;
        int *arr;
        printf("Enter number of elements: ");
        scanf("%d", &n);

        arr = calloc(n, sizeof(int));

        if (arr == NULL) {
            printf("Memory not allocated!\n");
            return 1;
        }
        printf("ENTER ELEMENTS:");
        for(i=0;i<n;i++){
            scanf("%d",&arr[i]);
        }
        printf("Prime numbers in the array: ");
    for (i = 0; i < n; i++) {
        int num = arr[i];

        // 0 and 1 are not prime
        if (num <= 1) {
            continue;
        }

        c = 1; // Reset flag for each number

        // Logic to check if num is prime
        for (j = 2; j * j <= num; j++) {
            if (num % j == 0) {
                c= 0; // Found a factor
                break;
            }
        }

        // If flag remains 1, the number is prime
        if (c == 1) {
            printf("%d ", num);
        }
    }

    printf("\n");
    return 0;
}

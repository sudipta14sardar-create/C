#include<stdio.h>

int main(){
    int n, i, s = 0, g;
    printf("ENTER SIZE OF THE ELEMENT: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("ERROR: Invalid size.\n");
        return 1;
    }
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("ENTER ELEMENT - %d: ", i);
        scanf("%d", &arr[i]);
    }
    printf("===CALCULATOR MENU===\n");
    printf("ENTER 1 FOR ADDITION\n");
    printf("ENTER 2 FOR SUBTRACTION\n");
    printf("ENTER 3 FOR MULTIPLICATION\n");
    printf("ENTER 4 FOR DIVISION\n");
    printf("ENTER 5 FOR EXIT\n"); 
    printf("ENTER YOUR CHOICE: ");
    scanf("%d", &g);
    switch (g) {
        case 1: 
            s = 0;
            for (i = 0; i < n; i++) {
                s += arr[i];
            }
            printf("Result: %d\n", s);
            break;

        case 2: 
            if (n > 1) {
                s = arr[0];
                for (i = 1; i < n; i++) {
                    s -= arr[i];
                }
                printf("Result: %d\n", s);
            } else {
                printf("SUBTRACTION NOT POSSIBLE (Need at least 2 elements)\n");
            }
            break;

        case 3:
            s = 1; 
            for (i = 0; i < n; i++) {
                s *= arr[i];
            }
            printf("Result: %d\n", s);
            break;

        case 4:
            if (n > 1) {
                s = arr[0];
                for (i = 1; i < n; i++) {
                    if (arr[i] == 0) {
                        printf("ERROR: Division by zero\n");
                        return 1;
                    }
                    s /= arr[i];
                }
                printf("Result: %d\n", s);
            } else {
                printf("DIVISION NOT POSSIBLE (Need at least 2 elements)\n");
            }
            break;

        case 5: 
            break;

        default:
            printf("ERROR: Invalid choice\n");
    }

    return 0;
}
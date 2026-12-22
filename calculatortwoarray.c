#include<stdio.h>

int main(){
    int arr1[100][100],arr2[100][100],arr3[100][100];
    int a, b, i, j, k, g;

    printf("ENTER THE ROW OF THE ARRAY: ");
    scanf("%d", &a);
    printf("ENTER THE COLUMN OF THE ARRAY: ");
    scanf("%d", &b);

    printf("ENTER VALUES OF FIRST MATRIX:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &arr1[i][j]); 
        }
    }

    printf("ENTER VALUES OF SECOND MATRIX:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    printf("\n===CALCULATOR MENU===\n");
    printf("ENTER 1 FOR ADDITION\n");
    printf("ENTER 2 FOR SUBTRACTION\n");
    printf("ENTER 3 FOR MULTIPLICATION\n");
    printf("ENTER 4 FOR EXIT\n"); 
    printf("ENTER YOUR CHOICE: ");
    scanf(" %d", &g); 
    switch (g) 
    {
        case 1: 
            printf("ADDITION:\n");
            for (i = 0; i < a; i++) {
                for (j = 0; j < b; j++) {
                    printf("%d ", arr1[i][j] + arr2[i][j]);
                }
                printf("\n");
            }
            break;

        case 2: 
            printf("SUBTRACTION:\n");
            for (i = 0; i < a; i++) {
                for (j = 0; j < b; j++) {
                    printf("%d ", arr1[i][j] - arr2[i][j]);
                }
                printf("\n");
            }
            break;

        case 3: 
            printf("PRODUCT:\n");
            for(i = 0; i < a; i++) {
                for (j = 0; j < b; j++) {
                    arr3[i][j] = 0;
                    for (k = 0; k < b; k++) {
                        arr3[i][j] += arr1[i][k] * arr2[k][j];    
                    }
                    printf("%d ", arr3[i][j]);
                }
                printf("\n");
            }
            break;

        case 4: 
            return 0;

        default:
            printf("ERROR: Invalid choice\n");
    }
    return 0;
}
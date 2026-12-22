#include <stdio.h>

int main() {
    int arr1[100][100],arr2[100][100],arr3[100][100];
    int a, b, c, d, i, j, k;
    printf("ENTER THE ROW OF THE ARRAY: ");
    scanf("%d", &a);
    printf("ENTER THE COLUMN OF THE ARRAY: ");
    scanf("%d", &b);
    printf("ENTER VALUES OF FIRST MATRIX:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d%*c", &arr1[i][j]);
        }
    }
    printf("ENTER VALUES OF SECOND MATRIX:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d%*c", &arr2[i][j]);
        }
    }
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
                arr3[i][j] = 0;
                     for (k = 0; k < b; k++) {
                        arr3[i][j] += arr1[i][k] * arr2[k][j];    
                     }
        }    
    }
    printf("PRODUCT:\n");
    for(i=0;i<a;i++){
        for(j=0;j<b;j++){
            printf("%d ",arr3[i][j]);
        }
        printf("\n");
    }    
    return 0;
}

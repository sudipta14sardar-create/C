#include <stdio.h>

int main() {
    int arr1[100][100],arr2[100][100],arr3[100][100];
    int a, b, c, d, i, j;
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
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
          arr2[j][i] = arr1[i][j];
        }    
    }
    printf("TRANSPOSE:\n");
    for (i = 0; i < b; i++) {       
    for (j = 0; j < a; j++) {   
        printf("%d ", arr2[i][j]);
    }
    printf("\n");
    }
    return 0;
}

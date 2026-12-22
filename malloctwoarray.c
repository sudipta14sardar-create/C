#include<stdio.h>
#include<stdlib.h>
int main(){
     int *arr1[100][100];
     int arr2[100][100],arr3[100][100];
    int a, b, i, j, k, g;

    printf("ENTER THE ROW OF THE ARRAY: ");
    scanf("%d", &a);
    printf("ENTER THE COLUMN OF THE ARRAY: ");
    scanf("%d", &b);
    int arr1=(int*)malloc(3 * sizeof(int)); 
    printf("ENTER VALUES OF FIRST MATRIX:\n");
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &arr1[i][j]); 
        }
    }   
    int arr1=(int*)malloc(3 * sizeof(int)); 
    if(arr1==NULL) return 1;
    

}

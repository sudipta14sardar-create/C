#include<stdio.h>
    int main(){
        int a,b,c,i,j,k;
        int d[100][100][100];
        printf("ENTER THE LAYERS OF THE ARRAY: ");
        scanf("%d", &a);
        printf("ENTER THE ROWS OF THE ARRAY: ");
        scanf("%d", &b);
        printf("ENTER THE COLUMN OF THE ARRAY: ");
        scanf("%d", &c);
        printf("ENTER THE VALUE OF THE ARRAY:");
        for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
         for(k = 0; k < c; k++){
            scanf("%d%*c", &d[i][j][k]);
        }
        }
        }
        printf("3D ARRAY:\n");
        for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            printf("%d%*c",d[i][j]);
        }
        }
        for(k = 0; k < c; k++){
            printf("%d%*c",d[k]);
        }
        return 0;
    }
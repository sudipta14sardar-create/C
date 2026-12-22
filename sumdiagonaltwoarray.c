#include<stdio.h>
    int main(){
        int arr[100][100];
        int a,b,i,j,s=0;
        printf("ENTER THE NUMBER OF ROWS:");
        scanf("%d",&a);
        printf("ENTER THE NUMBER OF COLUMN:");
        scanf("%d",&b);
        printf("ENTER THE VALUES OF ARRAY:\n");
        for(i=0;i<a;i++){
            for(j=0;j<b;j++){
                scanf("%d%*c",&arr[i][j]);
            }
        }
        for(i=0;i<a;i++){
            s=s+arr[i][i];
        }
        printf("SUM:%d",s);

        return 0;
    }
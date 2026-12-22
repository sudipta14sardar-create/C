#include<stdio.h>
    int main(){
        int arr[100][100];
        int a,b,i,j,mx=0,mn=0;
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
        mx=arr[0][0];
        mn=arr[0][0];
        for(i=0;i<a;i++){
            for(j=0;j<b;j++){
                if(arr[i][j]>mx){
                    mx=arr[i][j];
                }
                if(arr[i][j]<mn){
                    mn=arr[i][j];
                }       
            }
        }
        printf("MAXIMUM IN EACH ROW:%d\n",mx);
        printf("MINIMUM IN EACH ROW:%d\n",mn);

        return 0;
    }
#include<stdio.h>
    int main(){
        int arr[100][100];
        int a,b,i,j,e=0,o=0;
        printf("ENTER THE NUMBER OF ROWS:");
        scanf("%d",&a);
        printf("ENTER THE NUMBER OF COLUMNS:");
        scanf("%d",&b);
        printf("ENTER THE VALUES OF THE ARRAY:\n");
        for (i = 0; i < a; i++) {
            for (j = 0; j < b; j++) {
                scanf("%d%*c",&arr[i][j]);
            }
        }
        for(i=0;i<a;i++){
            for(j=0;j<b;j++){
                if(arr[i][j]%2==0){
                    e++;
                }
                else{
                    o++;
                }
            }
        }
        printf("NUMBER OF EVEN:%d\n",e);
        printf("NUMBER OF ODD:%d\n",o);

        return 0;
    }
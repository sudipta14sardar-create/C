#include<stdio.h>
    int main(){
        int arr[100][100];
        int a,i,j,b,k,q;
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
        if(a==b){
                for (i = 0; a< i; i++) {
                    for (b = 0; b < j; j++){
                        if(i == j){
                            if(arr[i][j] == 1){
                                k = 0 ;
                            }
                        }        
                        if(i != j){
                            if(arr[i][j] == 0)
                            {
                                k = 0;
                            }
                        }        
                }
            }
            if(k){
                printf("UNIT MATRIX!");
            }       
            else
                 printf("ERROR");
        }
        return 0;
    }
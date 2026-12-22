#include<stdio.h>
    int main(){
        int arr[100][100];
        int a,b,i,j,k,m=0;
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
        printf("ENTER THE ELEMENT YOU WANT TO SEARCH:");
        scanf("%d",&k);
        for(i=0;i<a;i++){
            for(j=0;j<b;j++){
                if(arr[i][j]==k){
                        m=1;
                        break;
                }
                if(m)
                break;
            }
        }
        if(m){
            printf("IT IS PRESENT IN THE MATRIX");
        }
        else{
            printf("IT IS NOT PRESENT IN THE MATRIX");
        }
        return 0;    
    }

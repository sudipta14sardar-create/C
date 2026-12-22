#include<stdio.h>
    int main(){
        int a[100][100],b[100][100],c[100][100];
        int i,j,k,l=0,m,n;
        printf("ENTER THE NUMBER OF ROWS IN ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE NUMBER OF COLUMNS IN ARRAY:");
        scanf("%d",&m);
        printf("ENTER THE VALUES OF THE ARRAY:\n");
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                scanf("%d%*c", &a[i][j]);
            }
        }
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                if(a[i][j]!=a[j][i]){
                        l=1;
                        break;
                }        
                if (!l){ 
                    break; 
                 }          
            }
        }
        if(l==0)
            printf("SYMMETRIC MATRIX");
        else
            printf("ERROR");
        return 0;

    }
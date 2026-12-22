#include<stdio.h>
    int main(){
        int a[100],b[100];
        int i,n,k=0;
        int *p=a;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE VALUES OF THE ARRAY:");
        for (i=0;i<n;i++){
            scanf("%d",p);
            p++;
        }
        p=a;
        printf("ENTER THE ELEMENT YOU WANT TO SEARCH:");
        scanf("%d",&k);
        for(i=0;i<n;i++){
            if(k==p[i]){
                    k=1;
                    break;
            }
        }
        if(k==1){
            printf("IT IS PRESENT");
        }
        else
                 printf("IT NOT IS PRESENT");
        return 0;
    }
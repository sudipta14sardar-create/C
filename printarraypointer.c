#include<stdio.h>
    int main(){
        int a[100];
        int i,n;
        int *p=a;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE VALUES OF THE ARRAY:");
        for (i=0;i<n;i++){
            scanf("%d",p);
            p++;
        }
        p=a;
        printf("ARRAY:\n");
        for (i=0;i<n;i++){
            printf("%d ",*p);
                p++;
        }    
        return 0;
    }
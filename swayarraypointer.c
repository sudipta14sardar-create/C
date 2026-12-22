#include<stdio.h>
    int main(){
        int a[100],b[100],c[100];
        int i,n,j;
        int *p=a;
        int *q=b;
        int *r=c;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&j);
        printf("ENTER THE VALUES OF THE FIRST ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d",p);
            p++;
        }
        p=a;
        printf("ENTER THE VALUES OF THE SECOND ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d",q);
            q++;
        }
        q=b;
        for(i=0;i<n;i++){ 
        *(r + i) = *(p + i);  
        *(p + i) = *(q + i);   
        *(q + i) = *(r + i);
        }
        printf("FIRST ARRAY:\n");
        for (i=0;i<n;i++){
            printf("%d",*p);
                p++;
        }  
         printf("SECOND ARRAY:\n");
        for (i=0;i<n;i++){
            printf("%d",*q);
                q++;
        }      
        return 0;
    }
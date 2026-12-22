#include<stdio.h>
    int main(){
        int n,i,c=0;
        int a[100];
        int *p;
        printf("ENTER SIZE OF ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE ELEMENTS OF THE ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d%*c",&a[i]);
            c++;
        }
        p=&a[i];
        printf("NUMBER OF ELEMENTS:%d",c);
        return 0;
    }
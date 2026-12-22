#include<stdio.h>
    int main(){
        int n,i,mx=0,mn=0;
        int a[100];
        int *p;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE ELEMENTS OF THE ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        p=a;
        for(i=0;i<n;i++){
            if(a[i]>mx){
                mx=a[i];
            }
            
        }
    }
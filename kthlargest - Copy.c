//we have to write a program to find the kth largest element which is taken input from the user  
#include<stdio.h>
    int main(){
        int n;
        printf("ENTER THE SIZE OF THE ARRAY:");
        int a[n];
        int i,k,mx,mn;
        printf("ENTER ELEMENTS:");
        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        mx=a[0];
        mn=a[0];
        printf("ENTER THE KTH ELEMENT:");
        scanf("%d",&k);
        for(i=0;i<k;i++){
            if(a[i]>mx){
                mx=a[i];
            }
            if(k>mx){
                printf("%d LARGEST ELEMENT:%d",k,mx);
                break;
            }
        }
        return 0;
    }
#include<stdio.h>
    void perfect(int);
    void main(){
        int a;
        printf("enter:");
        scanf("%d",&a);
        perfect(a);
    }
    void armstrong(int n){
        int b=0,i=1;
        while(i<=n/2){
            if(n%i==0){
                b=b+i;
             }
        i++;
        }
        if(b==n&&n>0)
            printf("PERFECT NUMBER");
        else
            printf("ERROR");    
    }
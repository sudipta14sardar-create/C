#include<stdio.h>
    void niven(int);
    void main(){
        int n;
        printf("ENTER:");
        scanf("%d",&n);
        niven(n);
    }
    void niven(int n){
        int d,a=0,temp;
        temp=n;
        while(n>0){
            d=n%10;
            a=d+d+a;
            n=n/10;
        }
        if(a%temp==0)
            printf("NIVEN NUMBER");
        else
            printf("ERROR");    
    }
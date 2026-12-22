#include<stdio.h>
    void armstrong(int);
    void main(){
        int a;
        printf("enter:");
        scanf("%d",&a);
        armstrong(a);
    }
    void armstrong(int n){
        int d,b=0,temp;
        temp=n;
        while(n>0){
            d=n%10;
            b=d*d*d+b;
            n=n/10;
        }
        if(b==temp)
            printf("ARMSTRONG NUMBER");
        else
            printf("ERROR");    
    } 
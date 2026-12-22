#include<stdio.h>
    int armstrong(int);
    void main(){
        int a,b;
        printf("ENTER:");
        scanf("%d",&a);
        b=armstrong(a);
        if(b==1)
            printf("ARMSTRONG NUMBER");
        else
            printf("ERROR");    
    }
    int armstrong(int n){
        int a=0,temp,d;
        temp=n;
        while(n!=0){
            d=n%10;
            a=d*d*d+a;
            n=n/10;
        }
        if(a==temp)
            return 1;
        else
            return 0;    
    }
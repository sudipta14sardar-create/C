#include<stdio.h>
    int main(){
        int n,d,s=0,a=0,b;
        printf("ENTER:");
        scanf("%d",&n);
        while(n>0){
            d=n%10;
            s=s+d;
            b=s%10;
            a=a+s;
        }
        if(a==1)
            printf("its magic");
        else
            printf("error");
        return 0;        
    }
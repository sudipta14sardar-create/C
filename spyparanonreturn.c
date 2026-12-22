#include<stdio.h>
    void spy(int); 
    void main(){
        int n;
        printf("ENTER:");
        scanf("%d",&n);
        spy(n);
    }
    void spy(int v){
        int d,s=0,p=0;
        while(v>0){
            d=v%10;
            s=s+d;
            p=s*d;
            v=v/10;
        }
        if(s==p)
            printf("SPY NUMBER");
        else
            printf("ERROR");    
    }
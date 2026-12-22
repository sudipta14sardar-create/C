#include<stdio.h>
    int niven(int);
    void main(){
        int n,d;
        printf("ENTER NUMBER:");
        scanf("%d",&n);
        d=niven(n);
        if(d==1)
            printf("niven");
        else
            printf("error"); 
    }
    int niven(int y){
        int u,temp,a=0;
        temp=y;
        while(y>0){
            u=y%10;
            a=u+u+a;
            y=y/10;
        }
        if(temp%a==0)
            return 1;
        else
            return 0;    
    }
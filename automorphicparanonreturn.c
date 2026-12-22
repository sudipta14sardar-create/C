#include<stdio.h>
    void automorphic(int);
    void main(){
        int a;
        printf("ENTER:");
        scanf("%d",&a);
        automorphic(a);
    }
    void automorphic(int n){
        int d;
        d=n*n;
        if(n%10==d%10)
            printf("AUTOMORPHIC NUMBER");
        else
            printf("ERROR");    
    }
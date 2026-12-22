#include<stdio.h>
    int automorphic(int);
    void main(){
        int a,d;
        printf("ENTER:");
        scanf("%d",&a);
        d=automorphic(a);
        if(d==1)
            printf("AUTOMORPHIC NUMBER");
        else
            printf("ERROR");
    }
    int automorphic(int n){
        int r;
        r=n*n;
        if(n%10==r%10)
            return 1;
        else
            return 0;    
    }

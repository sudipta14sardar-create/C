#include<stdio.h>
    int main(){
        int a,b,s;
        printf("ENTER THE NUMBER:");
        scanf("%d",&a);
        printf("ENTER THE NUMBER:");
        scanf("%d",&b);
        int *p;
        int *q;
        p=&a;
        q=&b;
        s=*p+*q;
        printf("SUM:%d",s);

        return 0;
    }
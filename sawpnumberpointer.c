#include<stdio.h>
    int main(){
        int m,n,s;
        printf("ENTER THE FIRST NUMBER:");
        scanf("%d",&n);
        printf("ENTER THE SECOND NUMBER:"); 
        scanf("%d",&m);
        int *a;
        int *b;
        int *I;
        a=&n;
        b=&m;
        I=&n;
        printf("FIRST NUMBER:%p\n",*b);
        printf("SECOND NUMBER:%p\n",*I);

        return 0;
    }
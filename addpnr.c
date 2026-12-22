#include<stdio.h>
    void mk(int,int);
    void main(){
        int a,b;
        printf("ENTER FIRST NUMBER:");
        scanf("%d",&a);
        printf("ENTER SECOND NUMBER:");
        scanf("%d",&b);
        mk(a,b);
    }
        void mk(int n,int m){
            int y;
            y=n+m;
            printf("SUM:%d",y);
        }
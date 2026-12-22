#include<stdio.h>
    int mk(int,int);
    void main(){
        int a,b,c;
        printf("ENTER FIRST NUMBER:");
        scanf("%d",&a);
        printf("ENTER SECOND NUMBER:");
        scanf("%d",&b);
        c=mk(a,b);
        printf("SUM:%d",c);
    }
        int mk(int n,int m){
            int y;
            y=n+m;
            return y;
        }
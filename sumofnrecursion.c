#include<stdio.h>
    int sum(int);
    void main(){
        int a,s;
        printf("ENTER:");
        scanf("%d",&a);
        s=sum(a);
        printf("SUM:%d",s);
    }
    int sum(int n){
        if(n>0)
            return(n+sum(n-1));
    }

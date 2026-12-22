#include<stdio.h>
    int main(){
        int n,d,temp,s=0;
        printf("ENTER:");
        scanf("%d",&n);
        d=n%10;
        temp=n%7;
        if(d==7||temp==0)
            printf("BUZZ NUMBER");
        else
            printf("ERROR");
        return 0;    
    }
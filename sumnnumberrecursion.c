#include<stdio.h>
    int add(int x){
        if(x<0)
            return 1;
        else
            return(x+add(x-1));    
    }
    int main(){
        int n,s;
        printf("ENTER THE LIMIT:");
        scanf("%d",&n);
        s=add(n);
        printf("%d",s);
    }
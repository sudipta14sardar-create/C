#include<stdio.h>
    int factorial(int x)
    {
        if(x>=1)
            return(x*factorial(x-1)); 
        else
            return 1;
    }
    int main(){
        int n,s;
        printf("ENTER THE LIMIT:");
        scanf("%d",&n);
        s=factorial(n);
        printf("%d",s);

    }
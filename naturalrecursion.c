#include<stdio.h>
    int nmprint(int n){
        if(n<=50){
            //printf("%d \n",n);
            return (n + nmprint(n+1));
        }
    }
    int main(){
        int x=1, z=0;
         z = nmprint(x);
        printf("%d",z);
    }
    
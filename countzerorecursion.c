#include<stdio.h>
int zerocount(int);
int main(){
    int z,a;
    printf("ENTER THE NUMBER:");
    scanf("%d",&a);
    z=zerocount(a);
    printf("THE NUMBER OF ZEROS PRESENT:%d",z);
}
int zerocount(int n){
    int c=0;
    if(n==0)
        return 0;
    if(n%10==0){
       return 1 + zerocount(n / 10);
    }
    else{
        return zerocount(n / 10);
    }
}
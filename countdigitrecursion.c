#include<stdio.h>
int count(int);
 void main(){
        int a,z;
        printf("ENTER THE NUMBER:");
        scanf("%d",&a);
        z=count(a);
        printf("NUMBER OF DIGITS IN THE NUMBER:%d",z);
    }
    int count(int n){
    if (n == 0)
        return 0;
    return 1 + count(n / 10);
}
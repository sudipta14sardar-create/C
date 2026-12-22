#include<stdio.h>
int sum(int);
void main(){
    int a,s;
    printf("enter:");
    scanf("%d",&a);
    s=sum(a);
    printf("sum:%d",s);
}
int sum(int n){
    if(n>0)
        return(n+sum(n-1));
}
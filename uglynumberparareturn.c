#include<stdio.h>
 int ugly(int);
 void main(){
    int n,d;
    printf("ENTER THE NUMBER:");
    scanf("%d",&n);
    d=ugly(n);
    if(d==1)
        printf("UGLY NUMBER");
    else 
        printf("ERROR");    
 }
 int ugly(int o);
    int a=0;
    while(o!=1&&o>0){
        if(o%5==0)
         o/=5
    }

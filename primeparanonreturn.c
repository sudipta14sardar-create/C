#include<stdio.h>
void mk(int);
void main(){
    int n,z;
    printf("ENTER:");
    scanf("%d",&n);
    mk(n);
}
void mk(int k){
   int c=0;
    for(int i=1;i<=k;i++){
        if(k%i==0){
          c++;
        }
    }
    if(c==2)
        printf("PRIME NUMBER");
    else
        printf("ERROR");    
}
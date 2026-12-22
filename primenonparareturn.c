#include<stdio.h>
int mk(){
    int k,c=0;
    printf("ENTER:");
    scanf("%d",&k);
    for(int i=1;i<=k;i++){
        if(k%i==0){
          c++;
        }
    }
    if(c==2)
        return 1;
    else
        return 0;   
}
int main(){
   int x;
   x=mk();
   if(x==1)
   printf("prime number");
   else
   printf("error");
}
#include<stdio.h>
void mk(){
    int k,c=0;
    printf("ENTER:");
    scanf("%d",&k);
    for(int i=1;i<=k;i++){
        if(k%i==0){
          c++;
        }
    }
    if(c==2)
        printf("prime number");
    else
        printf("error"); 
}
int main(){
  mk();
}
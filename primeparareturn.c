#include<stdio.h>
int mk(int);
void main(){
    int n,z;
    printf("ENTER:");
    scanf("%d",&n);
    z=mk(n);
    if(z==1)
    printf("prime number");
    else
     printf("error");

}
int mk(int k){
   int c=0;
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
#include<stdio.h>
int evencount(int);
int main(){
    int a,b;
    printf("ENTER THE NUMBER:");
    scanf("%d",&a);
    b=evencount(a);
    printf("NUMBER OF EVEN NUMBERS:%d",b);
}
int evencount( int n){
    int d, c=0;
    if (n == 0)
        return 0;
    d=n%10;    
      if (d%2==0){
      return 1 + evencount(n / 10);
    }
    else{
        return evencount(n / 10);
    }
}
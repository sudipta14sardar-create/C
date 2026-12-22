#include<stdio.h>
    int main(){
        int n,d,temp,j,i,sum=0;
        printf("ENTER THE NUMBER:");
        scanf("%d",&n);
        temp=n;
        while(temp!=0){
            d=temp%10;
            j=1;
            for(i=1;i<=d;i++){
                j=j*i;
            }
            sum=sum+j;
            temp=temp/10;
        }
        if(sum==n){
            printf("IT IS A KRISHNAMURTY NUMBER");
        }
        else{
            printf("ERROR");
        }
      return 0;  
    }
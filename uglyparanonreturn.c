#include<stdio.h>
    void ugly(int);
    void main(){
        int a;
        printf("enter:");
        scanf("%d",&a);
        ugly(a);
    }
    void ugly(int n){
        int b=0;
        while(n!=0 && n>0){
            if(n%5==0)
                n/=5;
            else if(n%3==0)
                n/=3;
            else if(n%2==0)
                n/=2; 
            else{
                printf("ERROR");
                b-1;
                break;
            }     
        }
        if(b==0)
            printf("UGLY NUMBER");
    }    
#include<stdio.h>
    void calculator(int,int);
    void main(){
        int a,b;
        printf("ENTER FIRST NUMBER:");
        scanf("%d",&a);
        printf("ENTER SECOND NUMBER:");
        scanf("%d",&b);
        calculator(a,b);
    }
    void calculator(int n,int m){
        int f,g;
        printf("==CALCULATOR MENU==\n");
        printf("ENTER 1 FOR ADDITION\n");
        printf("ENTER 2 FOR SUBSTRACTION\n");
        printf("ENTER 3 FOR MULTIPLICATION\n");
        printf("ENTER 4 FOR DIVISION\n");
        printf("ENTER OPERATOR:");
        scanf("%d",&f);
        if(f==1){
            g=n+m;
            printf("SUM:%d",g);
        }    
        else if(f==2){
            g=n-m;
            printf("DIFFERENCE:%d",g);
        }    
        else if(f==3){
            g=n*m;
            printf("PRODUCT:%d",g);
        }    
        else if(f==4){
            g=n/m;
            printf("DIVISON:%d",g);
        }     
        else
            printf("WRONG CHOICE!");           
    }
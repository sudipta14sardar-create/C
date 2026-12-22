#include<stdio.h>
    int main(){
        int a,b,d,f=0;
        printf("ENTER THE NUMBER:");
        scanf("%d",&a);
        printf("ENTER THE NUMBER:");
        scanf("%d",&b);
        int *p;
        int *q;
        p=&a;
        q=&b;
        printf("===CALCULATOR MENU===\n");
        printf("ENTER 1 FOR ADDITION\n");
        printf("ENTER 2 FOR SUBTRACTION\n");
        printf("ENTER 3 FOR MULTIPLICATION\n");
        printf("ENTER 4 FOR DIVISION\n");
        printf("ENTER 5 FOR EXIT\n"); 
        printf("ENTER YOUR CHOICE: ");
        scanf("%d", &d);
        if(d==1){
            f=*p+*q;
        }    
       else if(d==2){
            f=*p-*q;
       }
       else if(d==3){
            f=*p**q;
        }        
       else if(d==4){
            f=*p/ *q;
        }
        else
        printf("THANKS!\n");


    printf("RESULT: %d",f);
        
        return 0;

    }
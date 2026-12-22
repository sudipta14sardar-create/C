#include<stdio.h>
#include<string.h>
    int main(){
        int l1,l2;
        char a[100],b[100];
        printf("ENTER FIRST STRING:");
        fgets(a,sizeof(a),stdin);
        printf("ENTER SECOND STRING:");
        fgets(b,sizeof(b),stdin);
        l1=strlen(a);
        l2=strlen(b);
        if(l1==l2)
            printf("STRING ARE SAME");
        else    
            printf("ERROR");

            return 0;
        }
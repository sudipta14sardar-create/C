#include<stdio.h>
#include<string.h>
    int main(){
        char str[100];
        printf("ENTER STRING:");
        fgets(str,sizeof(str),stdin);
        printf("STRING YOU ENTERED: %s",str);
        
        return 0;    
    }
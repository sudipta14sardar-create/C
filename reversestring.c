#include<stdio.h>
#include<string.h>
    int main(){
        char str[100];
        int i,l;
        printf("ENTER STRING:");
        fgets(str,sizeof(str),stdin);
        l=strlen(str);
        printf("REVERSED STRING:\n");
        for(i=l-1;i>=0;i--){
            printf("%c",str[i]);
        }        return 0;
    }
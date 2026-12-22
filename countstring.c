#include<stdio.h>
#include<string.h>
    int main(){
        char str[100];
        printf("ENTER THE STRING:");
        fgets(str,sizeof(str),stdin);
        int i=0,wd=0;
        while(str[i]!='\0'){
            if (str[i]==' '||str[i]=='\n')
            {
                wd++;
            }
            i++;
        }
        printf("NUMBER OF WORDS:%d",wd);
        
        return 0;
    }
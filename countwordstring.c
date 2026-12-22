#include<stdio.h>
#include<strings.h>
    int main(){
        char str[100];
        printf("ENTER THE STRING:");
        fgets(str,sizeof(str),stdin);
        int i,c=0;
        for(i=0;str[i]!='0';i++){
            if(str[i]==' '||str[i]=='\n')
                c++;
        }
        printf("NUMBER OF WORDS PRESENT: %d",c);
        return 0;
    }
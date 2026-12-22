#include<Stdio.h>
#include<string.h>
    int main(){
        char str[100],str2[100];
        int i,j=0;
        printf("ENTER THE STRING:");
        fgets(str,sizeof(str),stdin);
        for(i=0;str[i]!='\0';i++){
            if(str[i]!=' '){
                str2[j++]=str[i];
            }
            str2[j]='\0';
        }
        printf("NEW STRING:%s",str2);
    }
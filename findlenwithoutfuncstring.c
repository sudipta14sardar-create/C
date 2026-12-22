#include<stdio.h>
#include<strings.h>
int main(){
    char str[100];
    int l=0;
    printf("ENTER THE STRING:");
    fgets(str,sizeof(str),stdin);
    while(str[l]!='\0'){
        l++;
    }
    if(l>0&&str[l-1]=='\n'){
        l--;
    }
    printf("SIZE OF THE STRING:%d",l);

    return 0;
}
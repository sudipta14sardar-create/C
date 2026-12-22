#include<stdio.h>
#include<string.h>
    int main(){
        char str1[100],str2[100];
        int i,l,k,j;
        int f=0;
        printf("enter string:");
        fgets(str1,sizeof(str1),stdin);
        l=strlen(str1);
        if (str1[l-1]=='\n') {
            l=l-1;
        }
        for(j=l-1,k=0;j>=0;j--,k++){
           str2[k]=str1[j];
        }
        str2[k]='\0';
        if(strcmp(str1,str2)==0){
            printf("IT IS PALINDROME");
        }
        else{
            printf("ERROR");
        }
        return 0;
    }
    
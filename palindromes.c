#include<stdio.h>
#include<string.h>
    int main(){
        char str1[100];
        int a=0;
        printf("ENTER STRING:");
        fgets(str1,sizeof(str1),stdin);
        int len=strlen(str1);
        for(int i=0;str1[i] != '\0'; i++){
            char ch=str1[i];
            if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                a++;
            }  
        }
        printf("NUMBER OF VOWELS: %d \n",a);
       return 0;  
    }   
    
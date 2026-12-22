#include<stdio.h>
#include<string.h>
    int main(){
        int a,i,v=0;
        char str[100];
        printf("ENTER STRING:");
        fgets(str,sizeof(str),stdin);
        a=strlen(str);
        for(i=0;i<a;i++){
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
                v++;
        }
        printf("NUMBER OF VOWELS:%d",v);

        return 0;
    }
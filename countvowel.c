#include<stdio.h>
#include<string.h>
    int main(){
        char str[100];
        printf("ENTER:");
        fgets(str,sizeof(str),stdin);
        int i=0,c=0;
        while (str!='\0'){
            if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'||str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
                c++;
            }
            else{
                printf("NO VOWELS PRESENT");
            }
            i++;
        }
        printf("NUMBER OF VOWELS:%d",c);

        return 0;
    }
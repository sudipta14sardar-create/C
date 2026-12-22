#include<stdio.h>
#include<string.h>
int main(){
    char str1[100],str2[100];
    int i;
    printf("ENTER THE STRING:");
    fgets(str1,sizeof(str1),stdin);
    for (i = 0; str1[i] != '\0'; i++) {
        str2[i] = str1[i];
    }
    str2[i] = '\0';
    printf("ORIGINAL STRING:%s",str1);
    printf("COPIED STRING:%s",str2);
    return 0;
}
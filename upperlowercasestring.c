#include<stdio.h>
#include<strings.h>
    int main(){
        char s[100];
        int i;
        printf("ENTER THE STRING:");
        fgets(s,sizeof(s),stdin);
        for (i = 0; s[i]!='\0'; i++) {
      if(s[i] >= 'a' && s[i] <= 'z') {
         s[i] = s[i] - 32;
      }
   }
   printf("\nString in Upper Case = %s", s);
   return 0;
}

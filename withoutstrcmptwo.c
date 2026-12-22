#include<stdio.h>
#include<String.h>
    int main(){
        char a[100],b[100];
        int i,flag=1;
        printf("ENTER FIRST STRING:");
        fgets(a,sizeof(a),stdin);
        printf("ENTER SECOND STRING:");
        fgets(b,sizeof(b),stdin);
       for (i = 0; a[i] != '\0'||b[i] != '\0'; i++) {
            if (a[i] != b[i]) {  
                flag = 0;
                break;
            }
        }
        if(flag==1)
            printf("SAME");
        else
            printf("NOT SAME");

        return 0;       
    }
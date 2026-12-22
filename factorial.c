#include<stdio.h>
    int au(int);
    void main(){
        int a,s;
        printf("ENTER NUMBER:");
        scanf("%d",&a);
        s=au(a);
        printf("FACTORIAL: %d",s);
    }
    int au(int j){
        int i,f=1;
        for(i=1;i<=j;i++){
            f=f*i;
        }    
            return f;
    }
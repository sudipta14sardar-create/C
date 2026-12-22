#include<stdio.h>
    void au(int);
    void main(){
        int a,s;
        printf("ENTER NUMBER:");
        scanf("%d",&a);
        au(a);
    }
    void au(int j){
        int i,f=1;
        for(i=1;i<=j;i++){
            f=f*i;
        }    
        printf("FACTORIAL: %d \n",f);;
    }
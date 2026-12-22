#include<stdio.h>
    int main(){
        int a[100],n,i,e=0,o=0;
        int *p;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE ELEMENTS OF THE ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d%*c",&a[i]);
        }
        p=&a[i];
        for(i=0;i<n;i++){
            if(*p%2==0){
                e++;
            }
            else{
                o++;
            }
            p++;
        }
        printf("NUMBER OF EVEN:%d\n",e);
        printf("NUMBER OF ODD:%d\n",o);

        return 0;

    }
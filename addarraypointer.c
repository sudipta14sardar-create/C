#include<stdio.h>
    int main(){
        int n,i;
        int a[100],b[100],c[100];
        int *p;
        int *l;
        int *o;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
         printf("ENTER THE ELEMENTS OF THE FIRST ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d,",&a[i]);
        }
        printf("ENTER THE ELEMENTS OF THE SECOND ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d,",&b[i]);
        }
        p=a;
        l=b;
        o=c;
        for(i=0;i<n;i++){
            *(o+i)=*(p+i)+*(l+i);
        }
        printf("SUM OF THE ARRAY:");
        for(i=0;i<n;i++){
        printf("%d",*(o+i));
        }
        return 0;
    }
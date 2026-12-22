#include<stdio.h>
    int main(){
        int a[100][100],b[100][100],c[100][100];
        int d,e,f,g,i,j,k,l;
        int (*p)[100] = a;
        int (*q)[100] = b;
        int (*r)[100] = c;
        printf("ENTER THE ROW OF THE FIRST ARRAY:");
        scanf("%d",&d);
        printf("ENTER THE COLUME OF THE FIRST ARRAY:");
        scanf("%d",&e);
        printf("ENTER THE VALUE OF THE FIRST ARRAY:\n");
        for(i=0;i<d;i++){
            for(j=0;j<e;j++){
                scanf("%d%*c",(*(p + i) + j));
            }
        } 
        printf("ENTER THE VALUE OF THE SECOND ARRAY:\n");
        for(i=0;i<d;i++){
            for(j=0;j<e;j++){
                scanf("%d%*c",(*(q + i) + j));
            }
        } 
       for(i=0;i<d;i++){
            for(j=0;j<e;j++){
                *(*(r + i) + j)=*(*(p + i) + j)+*(*(q + i) + j);
            }
        } 
        printf("ADDICTION:\n");
        for(i=0;i<d;i++){
            for(j=0;j<e;j++){
                printf("%d ",*(*(r + i) + j));
            }
            printf("\n");
        } 
    }
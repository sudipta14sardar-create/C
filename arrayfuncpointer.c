#include<stdio.h>
    void disp(int *p,int n){
         int i;
    for (i = 0; i < n; i++)
    {
        printf("%d ", *p);
        p++;   // move pointer to next element
    }
    }
    int main(){
        int a[100],n,i;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE ELEMENTS OF THE ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d%*c",&a[i]);
        }
        disp(a,n);

        return 0;
    }
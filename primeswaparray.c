#include<stdio.h>
    int main(){
        int a[100],n,i,k,j,f=0;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER ELEMENTS:");
        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        for(int k=0;k<n;k++){
            for(j=1;j<=a[i];j++){
                if(a[i]%j==0){
                f++;
                }
                if(f==2){
                a[i]=a[i]+1;
                printf("%d",a[i]);
                break;
                }
            }
        return 0;
    }
}
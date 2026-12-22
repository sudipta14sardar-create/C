#include<stdio.h>
    int main(){
        int n,i,odd,even;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        int arr[n];
        printf("==ENTER THE ELEMENTS OF THE ARRAY==\n");
        for(i=0;i<n;i++){
            printf("%d.ELEMENT:",i);
            scanf("%d",&arr[i]);
        }
        for(i=0;i<n;i++){
            if(arr[i]%2==0){
                printf("EVEN:%d\n",arr[i]);
            }
        }    
        for(i=0;i<n;i++){
            if(arr[i]%2!=0){
                printf("ODD:%d\n",arr[i]);
            }
        }
        return 0;
    }        
#include<stdio.h>
    int main(){
        int n,i,max,min;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        int arr[n];
        printf("==ENTER THE ELEMENTS OF THE ARRAY==\n");
        for(i=0;i<n;i++){
            printf("%d.ELEMENT:",i);
            scanf("%d",&arr[i]);
        }
         max=arr[0];
         min=arr[0];
        for(i=0;i<n;i++){
            if(arr[i]>max){
                max=arr[i];
            }
        }
        for(i=0;i<n;i++){
            if(arr[i]<min){
                min=arr[i];
            }
        }
    printf("MAXIMUM:%d \n", max);
    printf("MINIMUM:%d \n", min);
    
    return 0;
    }
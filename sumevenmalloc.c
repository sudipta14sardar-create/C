#include<stdio.h>
#include<stdlib.h>
    int main(){
        int n, i,s=0;
        int *arr;
        printf("Enter number of elements: ");
        scanf("%d", &n);
        arr = (int*) malloc(n * sizeof(int));
        if (arr == NULL) {
            printf("Memory not allocated!\n");
            return 1;
    }
    printf("ENTER THE ELEMENTS:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        if(arr[i]%2==0){
            s+=arr[i];
        }       
     }
    printf("%d",s);
    return 0;
    }    
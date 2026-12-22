#include<stdio.h>
    int main(){
        int n,i,j,k,c=0;
        printf("ENTER SIZE OF THE ARRAY:");
        scanf("%d",&n);
        int arr[n];
        for(i=0;i<n;i++){
            printf("%d.element: ", i);
            scanf("%d",&arr[i]);
        }
        for(i=0;i<n;i++){
            for(j=0,k=n;j<k+1;j++){
                if(i!=j){
                if(arr[i]==arr[j]){
                    c++;
                }
            }
        }
        if(c==0){
            printf("ARRAY:%d",arr[i]);
        }
    }    
    printf("\n\n");
        return 0; 
    }
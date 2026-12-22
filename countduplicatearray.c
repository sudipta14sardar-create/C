#include<stdio.h>
    int main(){
        int n,i,j,c=0;
        printf("ENTER SIZE OF THE ARRAY:");
        scanf("%d",&n);
        int arr[n];
        for(i=0;i<n;i++){
            printf("%d.element: ", i);
            scanf("%d",&arr[i]);
        }
        for(i=0;i<n;i++){
            for(j=n-1;j<n;j++){
                if(arr[i]==arr[j]){
                    c++;
                    break;
                }
            }
        }
        printf("DUPLICATED ELEMENTS:%d",c);

        return 0;
    }
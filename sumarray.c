#include<stdio.h>
    int main(){
    int i,n,s=0;
    printf("ENTER SIZE OF THE ARRAY:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }
    for(i=0;i<n;i++){
        s+=arr[i];
    }
    printf("SUM:%d",s);

    return 0;

}




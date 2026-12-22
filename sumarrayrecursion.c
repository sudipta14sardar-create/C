#include<stdio.h>
int sumarray(int arr[100]);
int main(){
    int z,arr[100],j;
    printf("ENTER THE SIZE OF THE ARRAY:");
    scanf("%d",&j);
    printf("ENTER THE ELEMENT OF THE ARRAY:\n");
    for(int i=0;i<j;i++){
        printf("%d.ELEMENT:",i);
        scanf("%d%*c",arr[i]);
    }
    z=sumarray(arr[100]);
    printf("SUM OF ARRAY:%d",z);
}
int sumarray(int arr[100]){
    int s=0;
    
}
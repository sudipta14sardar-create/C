#include<stdio.h>
    int main(){
        int a,b,c;
        int arr1[100],arr2[100],arr3[100];
        int i,j,k;
        printf("ENTER SIZE OF FIRST ARRAY:");
        scanf("%d",&a);
        printf("ENTER SIZE OF SECOND ARRAY:");
        scanf("%d",&b);
        printf("Input %d elements in first the array :\n",a);
        for(i=0;i<a;i++){
            printf("%d.element: ", i);
            scanf("%d",&arr1[i]);
        }
        printf("Input %d elements in seccond the array :\n",b);
        for(i=0;i<b;i++){
            printf("%d.element: ", i);
            scanf("%d",&arr2[i]);
        }
        c=a+b;
        for(i=0;i<a;i++){
            arr3[i]=arr1[i];
        }
        for(j=0;j<b;j++){
            arr3[i]=arr2[i];
            i++;
        }
        for(i=0;i<c;i++){
            for(k=0;k<c-1;k++){
                if(arr3[k]<=arr3[k+1]){
                j=arr3[k+1];
                arr3[k+1]=arr3[k];
                arr3[k]=j;
            }
        }
    }
    for(i=0;i<c;i++){
        printf("ARRAY:%d",arr3[i]);
    }
    printf("\n\n");
    return 0;
}
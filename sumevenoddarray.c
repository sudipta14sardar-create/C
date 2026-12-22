#include<stdio.h>
    int main(){
        int n,i,even,s=0;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        int arr[n];
        printf("==ENTER THE ELEMENTS OF THE ARRAY==\n");
        for(i=0;i<n;i++){
            printf("%d.ELEMENT:",i);
            scanf("%d",&arr[i]);
        }
         for(i=0;i<n;i++){
            if(i%2==0){
                s+=i;
            }
         }
         for(i=0;i<n;i++){
            if(s%2!=0){
                printf("ODD!");
                break;
            }
            else{
                printf("NOT ODD!");
                break;
            }
         }
         return 0;
        }

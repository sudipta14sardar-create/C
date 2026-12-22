 #include<stdio.h>
    int main(){
        int a[100];
        int i,n,l=0,sl=0;
        printf("ENTER THE SIZE OF THE ARRAY:");
        scanf("%d",&n);
        printf("ENTER THE VALUES OF THE ARRAY:");
        for(i=0;i<n;i++){
            scanf("%d%*c",&a[i]);
        }
         for(i=0;i<n;i++){
            if(a[i]>l){
                sl=l;
                l=a[i];
            }
            else if(a[i]< l && a[i]>sl){
                sl=a[i];
            }
         }
         printf("SECOND LARGEST ELEMENT:%d",sl);

         return 0;
        
    }
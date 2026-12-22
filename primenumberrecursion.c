#include <stdio.h>
    int prime(int n, int i) {         
            int a;
            if(i*i>n)
                a=1;
            else if(n%i==0)
                a=0;
            else
                return prime(n, i + 1);       
}

int main() {
    int x;
    printf("ENTER THE NUMBER:");
    scanf("%d", &x);
    if (x<=1)
        printf("ERROR");
    else if (prime(x, 2))
        printf("PRIME");
    else
        printf("ERROR");

    return 0;
}

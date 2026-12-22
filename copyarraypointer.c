#include <stdio.h>

int main() {
    int a[100];
    int i, n, key, found = 0;
    int *p = a;

    printf("ENTER THE SIZE OF THE ARRAY: ");
    scanf("%d", &n);

    printf("ENTER THE VALUES OF THE ARRAY:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", p);
        p++;
    }

    printf("ENTER THE ELEMENT YOU WANT TO SEARCH: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (key == a[i]) {
            found = 1;
            break;
        }
    }

    if (found == 1) {
        printf("IT IS PRESENT");
    } else {
        printf("IT IS NOT PRESENT");
    }

    return 0;
}

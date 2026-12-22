#include<stdio.h>
#include<string.h>

int main() {
    char a[100];
    int i, j, k, count;

    printf("Enter a string: ");
    gets(a);   // Since you don't want fgets (unsafe but allowed for this problem)

    int len = strlen(a);

    for (i = 0; i < len; i++) {

        // Check if a[i] appeared earlier
        int already_counted = 0;
        for (k = 0; k < i; k++) {
            if (a[i] == a[k]) {
                already_counted = 1;
                break;
            }
        }

        if (already_counted == 1)
            continue;  // skip duplicate characters

        // Count frequency of a[i]
        count = 1;
        for (j = i + 1; j < len; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        printf("%c occurred : %d times\n", a[i], count);
    }

    return 0;
}
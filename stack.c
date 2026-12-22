#include <stdio.h>
// Global variables
int a[100]; 
int t=-1;
int k;
int main() {
    int c, value;
    int f= 1;
    printf("Enter stack capacity (Max 100): ");
    scanf("%d", &k);
    while (f) {
        printf("===STACK MENU===\n");
        printf("ENTER 1 FOR PUSH\n");
        printf("ENTER 2 FOR POP\n");
        printf("ENTER 3 FOR DISPLAY\n");
        printf("ENTER 4 EXIT\n"); 
        printf("ENTER YOUR CHOICE: ");
        scanf("%d", &c);
        switch (c) {
            case 1:
                printf("Value: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exited\n");
                f = 0; // This breaks the loop naturally
                break;
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}
void push(int value) {
    if (t == k- 1) {
        printf("\nOverflow!\n");
    } else {
        a[++t] = value;
        printf("Pushed %d\n", value);
    }
}
void pop() {
    if (t == -1) {
        printf("\nUnderflow!\n");
    } else {
        printf("Popped: %d\n", a[t--]);
    }
}
void display() {
    if (t == -1) {
        printf("EMPTY!\n");
    } else {
        printf("Stack View\n");
        for (int i = t; i >= 0; i--) {
            printf("%d\n", a[i]);
        }
    }
}


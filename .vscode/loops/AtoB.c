#include <stdio.h>

int main() {
    int a, b;
    printf("Enter starting number (a): ");
    scanf("%d", &a);
    printf("Enter ending number (b): ");
    scanf("%d", &b);

    for (int i = a; i <= b; i++) {
        printf("%d\n", i);
    }

    return 0;
}fh
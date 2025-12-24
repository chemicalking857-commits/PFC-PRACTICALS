#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter the limit: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            // Skip odd numbers
            continue;
        }
        sum += i;  // Add even numbers
    }

    printf("Sum of even numbers from 1 to %d = %d\n", n, sum);
    return 0;
}
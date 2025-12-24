#include <stdio.h>
int main() {
    int x;
    printf("Enter the number: ");
    scanf("%d", &x);

    int sum = 0;
    int lastDigit;

    while (x != 0) {
        lastDigit = x % 10;
        if (lastDigit % 2 == 0) {
            sum += lastDigit;
        }
        x = x / 10;
    }

    printf("The sum of even digits is %d\n", sum);
    return 0;
}

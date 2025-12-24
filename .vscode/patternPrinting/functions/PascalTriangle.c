// #include<stdio.h>
// int factorial(int x){
//     int fact=1;
//     for (int i=2;i<=x;i++){
//         fact=fact*i;
//     }
//     return fact;
// }
// int combination(int n,int r){
//     return factorial(n)/(factorial(r)*factorial(n-r));
// }
// int main(){
//     int n;
//     printf("Enter the number:");
//     scanf("%d",&n);
//     for (int i =0;i<=n;i++){
//         for (int j=0;j<=i;j++){
//             printf("%d ",combination(i , j));
//         }
//         printf("\n");
//     }
//     return 0;

// }


////////center aligned

#include <stdio.h>

int factorial(int x) {
    int fact = 1;
    for (int i = 2; i <= x; i++) {
        fact *= i;
    }
    return fact;
}

int combination(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {

        // Print spaces for centering
        for (int space = 0; space < n - i + 1; space++) {
            printf("  ");
        }

        // Print Pascal values
        for (int j = 0; j <= i; j++) {
            printf("%4d", combination(i, j));
        }

        printf("\n");
    }

    return 0;
}

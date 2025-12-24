#include <stdio.h>

// Function to calculate factorial
int factorial(int x) {
    int fact = 1;
    for (int i = 1; i <= x; i++) {
        fact = fact * i;
    }
    return fact;
}

// Function to calculate nCr
int combination(int n, int r) {
    int nfact = factorial(n);
    int rfact = factorial(r);
    int nrfact = factorial(n - r);
    return nfact / (rfact * nrfact);
}

int main() {
    int n, r;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    int result = combination(n,r);
    printf("nCr = %d\n", result);

    return 0;
}





// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number:");
//     scanf("%d",&n);
//     int r;
//     printf("Enter the number:");
//     scanf("%d",&r);
//     int nfact=1;
//     int rfact =1;
//     int nrfact =1;
//     for (int i=2;i<=n;i++){
//         nfact = nfact*i;
//     }
//       for (int i=2;i<=r;i++){
//         rfact = rfact*i;
//     }
//      for (int i=2;i<=n-r;i++){
//         nrfact = nrfact*i;
//     }
//     int ncr = nfact/(rfact*nrfact);
//     printf("%d\n",ncr);
//     return 0;

// }
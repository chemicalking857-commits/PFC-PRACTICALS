#include <stdio.h>
#include <math.h>

int main() {
    // float n, a;
    // double result;

    // printf("Enter the base: ");
    // scanf("%f", &n);

    // printf("Enter the power: ");
    // scanf("%f", &a);

    // result = pow(n, a);

    // printf("The result is: %.0f", result);

    // return 0;
    int x,n;
    printf("enter the base:");
    scanf("%d",&x);
    printf("Enetr the power:");
    scanf("%d",&n);
    int ans =1;
    for (int i=1;i<=x;i++){
        ans=ans*n;
    }
    printf("%d",ans);
    return 0 ;
}

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    long long fact=1;
    for (int i=1;i<=n;i++){
        fact=fact*i;
        printf("THe factorial of %d :%lld\n",i,fact);
    }
    // printf("THe factorial is :%lld\n",fact);
 return 0;
}
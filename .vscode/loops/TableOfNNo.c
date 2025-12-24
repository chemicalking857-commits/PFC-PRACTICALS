#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    for(int i=1;i<=n*20;i++){
    printf("%dX%d=%d\n",n,i,n*i);
    }
    
    return 0;
}
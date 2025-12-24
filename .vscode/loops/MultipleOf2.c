#include<stdio.h>
int main(){
    int a;
    printf("enter the number:");
    scanf("%d",&a);
    for(int i=1; i<=a;i=i+1){
        printf("2X%d=%d\n",i,2*i);
    }
    return 0;
}
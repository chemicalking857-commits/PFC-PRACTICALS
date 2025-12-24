#include<stdio.h>
int main(){
    int a;
    printf("Enter the number:");
    scanf("%d",&a);
    for(int i=0; i<=a;i=i+3){
        printf("this is %d\n",i);
    }
    return 0;
}
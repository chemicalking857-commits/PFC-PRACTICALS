#include <stdio.h>
int main(){
    int x;
    printf("enter the number:");
    scanf("%d",&x);
    int count=0;
    while(x!=0){
        x=x/10;
        count++;
}
    printf("the number of digits is %d\n",count);
return 0;
} 
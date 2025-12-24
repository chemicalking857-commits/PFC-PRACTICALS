#include <stdio.h>
int main(){
    int x;
    printf("enter the number:");
    scanf("%d",&x);
    int sum =0;
    int lastdigit=0;
    while(x!=0){
        lastdigit=x%10;
        sum=sum+lastdigit;
        x=x/10;
        
}
    printf("the number of digits is %d\n",sum);
return 0;
} 
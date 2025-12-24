#include <stdio.h>
int main(){
    int x ,n;
    printf("Enter the number:");
    scanf("%d",&x);
    // int sum = 0;
    // int lastdigit;
    // // int r=0;
    // while(x!=0){
    //     lastdigit=x%10;
    //     sum+=lastdigit;
    //     x=x/10;
    // }
    // printf("the sum of digits is %d\n",sum);
    int r=0;
    while (x>0){
        r=r+(x%10);
        r=r*10;
    x=x/10;
}
n=r/10;
printf("The reversed number is %d\n",n);

int sum = 0;
    int lastdigit;
    while(n!=0){
        lastdigit=n%10;
        sum+=lastdigit;
        n=n/10;
    }
    printf("the sum of digits is %d\n",sum);
return 0;

}
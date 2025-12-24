#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a=0;
    for(int i = 2;i<=n-1;i++){
        if(n%i==0){
            a=1;
            break;
        }
    }
    if(n==0||n==1)printf("not");
        else if(a==0) printf("prime");
    else printf("The numbe is composite.\n");
    return 0;
}
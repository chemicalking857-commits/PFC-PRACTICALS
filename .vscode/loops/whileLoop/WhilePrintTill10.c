#include<stdio.h>
int main(){
    int i = 1;
    while(i <= 10) {
        printf("%d\n", i);
      
            if(i%2==0){
                 printf("this is a even number.\n\n");
            }
         else{
        printf("odd number.\n\n");
        }
        i++;
    }
    return 0;
}



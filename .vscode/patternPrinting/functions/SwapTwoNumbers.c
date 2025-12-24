// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter a num:");
//     scanf("%d",&a);
//     int b;
//     printf("Enter b num:");
//     scanf("%d",&b);
//     int c;
//     c=a;
//     a=b;
//     b=c;
//     printf("The value of a is %d\n",a);
//      printf("The value of b is %d\n",b);
//      return 0;

// }

////now without using third variable

// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter a num:");
//     scanf("%d",&a);
//     int b;
//     printf("Enter b num:");
//     scanf("%d",&b);
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("The value of a is %d\n",a);
//      printf("The value of b is %d\n",b);
//      return 0;

// }


///now using function

 #include <stdio.h>
 void swap(int*x,int* y){
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    return ;
 }
 int main(){
    int a,b;
    printf("Enter the number of a :");
    scanf("%d",&a);

    printf("Enter the number of b:");
    scanf("%d",&b);
    swap(&a,&b);
    printf("The value of a is %d\n",a);
    printf("The value of b is %d\n",b);
    return 0;
 }
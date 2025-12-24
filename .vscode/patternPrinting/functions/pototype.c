#include<stdio.h>

int main(){
    void fun();//prototype decleration , ye likhane se ye niche wala void fun() jo hai , upper likhe ya niche likhe run karega hi , par agaar prototype nahi likhate toh sirf uper likhane pe hi run karta
    fun();
    return 0;
}

void fun(){
    printf("Hello");
}
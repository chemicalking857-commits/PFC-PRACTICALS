#include<stdio.h>

int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){

        // print spaces (right alignment)
        for(int s = 1; s <= n - i; s++){
            printf(" ");
        }

        // print alphabets
        char ch = 'A';
        for(int j = 1; j <= i; j++){
            printf("%c", ch);
            ch++;
        }

        printf("\n");
    }

    return 0;
}

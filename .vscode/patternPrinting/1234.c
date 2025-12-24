#include<stdio.h>
int main(){
    int n;
    printf("Enter number of rows:");
    scanf("%d",&n);

    //  int m;
    // printf("Enter number of column:");
    // scanf("%d",&m);
    for (int i =1;i<=n;i++){//no. of lines
        for(int j=1;j<=n;j++){
        printf("%d  ",i);
    }
    printf("\n");//next line mei print karane ke liye 
}
     return 0;
}
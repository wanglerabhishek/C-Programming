#include<stdio.h>
int main (){
    int m,n;
    printf("Enter number of rows : ");
    scanf("%d",&n);
    printf("Enter number of columns : ");
    scanf("%d",&m);
    // ***********.... upto n no. of stars
    for (int i = 1; i <= n; i++)
    {
        for (int  i = 1; i <= m; i++)
        {
          printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}
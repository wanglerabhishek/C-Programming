#include<stdio.h>
int main (){
    int a,b,c;
    //possibility of triangle
    printf("Enter 1st side : ");
    scanf("%d",&a);
    printf("Enter 2nd side : ");
    scanf("%d",&b);
    printf("Enter 3rd side : ");
    scanf("%d",&c);

    if (a+b>c && b+c>a && a+c >b)
    {
        printf("Valid Triangler");
    }
    else
    {
        printf("Invalid tringle");
        
    }
    
    return 0;
}
#include<stdio.h>
int main (){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);

    //divisible by 5 and 3
    //that mean divisible only 15

    if ( n % 5 ==0 && n % 3 ==0)
    {
    printf("This number is Divisible by 5 and 3");
        }
        else
        {
            printf("This number is not divisible by 5 and 3");

        }
    //  if ( n % 15 ==0 )
    // {
    // printf("This number is Divisible by 5 and 3");
    //     }
    //     else
    //     {
    //         printf("This number is not divisible by 5 and 3");

    //     }
        
    return 0;

}
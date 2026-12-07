#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter 1st num. - ");
    scanf("%d",&a);
    printf("Enter 2nd num. - ");
    scanf("%d",&b);
    printf("Enter 3rd num. - ");
    scanf("%d",&c);
    if (a>b && a>c){
        printf("a is greatest");
        if (b>a && b>c)
    {
        printf( "b is greatest");
    }
    }
    else { printf("c is greatest");}

    return 0;
}
#include <stdio.h>
int main(){
    int x; int z;
    printf("Enter no : ");
    scanf("%d",&x);
    printf("enter no : ");
    scanf("%d",&z );
    int product =x*z;
    int sum = x+z;
    int sub = x-z;
    int div = x/z;
    printf("%d-sum \n%d-product \n%d-sub \n%d-div",sum,product,sub,div);
    return 0;
    }

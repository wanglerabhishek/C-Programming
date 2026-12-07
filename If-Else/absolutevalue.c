#include<stdio.h>
int main (){
    int n;
    printf("Enter a num. :");
    scanf("%d",&n);

    if (n<0){ // if n is negative
        n = n*(-1);
    }
    printf("Your absolute value is :%d ",n);
    return 0;
}
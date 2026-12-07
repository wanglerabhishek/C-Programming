#include<stdio.h>
int main () {
    int a,b ;
    printf ("Enter Dividend:");
    scanf("%d",&a);
    printf("Enter Divisor:");
    scanf ("%d,",&b);

    int q = a/b ;
    
    //let r = remainder, a = Divident, b = Divisor, q = Quotient
    int r = a - (b*q); // divisor * Quotient + Remainder = divisor
    printf("The Remainder when %d is divided by %d is %d: %%d \n",a,b,r);
    return 0;
}
#include<stdio.h>
int main (){
    int area, perimeter, l, b ;
    
    
    printf("Enter length :");
    scanf("%d",&l);
    printf("Enter breadth :");
    scanf("%d",&b);
    area = l*b;
    printf("Your area is : %d\n",area);

    perimeter = 2 * (l+b);
    printf("your perimeter is : %d\n",perimeter);

    if (area > perimeter)
    {
        printf( "Area is greater than perimeter");

    }
   if ( perimeter > area)
    {
        printf("Area is not greater than Perimeter");
    }
    if ( perimeter == area)
    {
        printf("Perimeter is equal to Area");
    }
    
    return 0;
}
#include <stdio.h>

int main(){
    int x,y;
    printf("Enter the co-ordinates : ");
    scanf("%d %d", &x, &y);

    if (x == 0 && y == 0 )
    {
        printf("Lies on origin");
    }
    else if (x == 0)
    {
         printf("Lies on Y - Axis ");
    }
    else if (y == 0) {
         printf("Lies on X - axis");
    }
    else
    {
        printf("The point does not lie on x or y axis");
    }
    
    
    
    return 0;
}
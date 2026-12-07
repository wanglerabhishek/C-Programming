#include <stdio.h>

int main(){
    int x ;
  
    printf("Enter the number :");
    scanf("%d",&x);
    int a = x;
    for (int i = 1; i <= x; i++)
    {   
        // also write j <= x+1-i
        for (int j = 1; j <= a ; j++) // j -> 1 to a 
        {
          printf(" *");
        }
        a--;
       printf("\n");
    }
    
    return 0;
}
#include<stdio.h>
int main (){
    int n ;
   printf("Enter a number : ");
   scanf("%d",&n);
//  if (n%5 ==0 || n% 3 ==0)
//     if (n%15 != 0)

//     {
//         printf("THe number is divisible by 3 or 5 but not by fifteen");

//     }
//     else
//     {
//         printf("the number is divisible by 15");
//     }
    
    
 
//     else
//     {
//         printf("the number is not divisible by 3 or 5");
//     }
    
 if ((n%5 ==0 || n%3 ==0) && n%15 !=0)
 {
    printf("THe number is divisible by 3 or 5 but not by fifteen");
 }
 else
 {
    printf("the number is not matching the required condition");
 }
 
 
 
    return 0;
}
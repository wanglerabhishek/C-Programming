#include<stdio.h>
int main (){
    int n;
    printf("Enter the Number  : ");
    scanf("%d",&n);

    if (n%18==0){
        printf("The number Divisible by 18");
    }
    else { printf("Not divisible by 18");
    }
    return 0;
}
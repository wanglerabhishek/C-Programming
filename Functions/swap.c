#include <stdio.h>
void swap(int a, int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
    return;
}

int main(){
    int a;
    printf("ENTER A : ");
    scanf("%d",&a);
    int b;
    printf("ENTER B : ");
    scanf("%d",&b);
    // int temp;
    // temp = a;
    // a = b;
    // b = temp;


    //without using third variable
    // a = a + b;
    // b = a - b;
    // a = a - b;

    swap(a,b);
    printf("the value of A is %d\n ",a);
    printf("the value of B is %d ",b);
    return 0;
}
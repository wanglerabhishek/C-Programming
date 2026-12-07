#include <stdio.h>
void swap (int* x, int* y){
    int temp;
    temp = *x;
    *x = *y ;
    *y = temp;
    return;

}
int main(){
    int a = 3;
    int b = 4;
    swap(&a,&b);
    printf("The value of A is %d\n",a);
    printf("The value of B is %d\n",b);
    return 0;
}
#include <stdio.h>
int main(){
    int a = 25;
    int* x = &a; //int* -> int ka address store krta hai
    //VVIP -> *x = 7; //a is changer
    int** y = &x;

    printf("%d\n",a);
    printf("%p\n",*x); //%p se address print krta hai
    printf("%d\n",**y);
    return 0;
}
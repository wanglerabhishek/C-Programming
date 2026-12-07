#include <stdio.h>
int main(){
    int n;
    printf ("Enter Year :");
    scanf ("%d",&n);
    if ( n%4 == 0){
        printf("Leap year");
    }
    else
    {
        printf(" Normal Year");
    }
    return 0;
}
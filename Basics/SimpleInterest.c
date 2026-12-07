#include<stdio.h>
int main (){
    float p,r,t,si;
    printf ("Enter Principal :");
    scanf("%f", &p);
    printf ("Enter Rate :");
     scanf("%f", &r);
     printf ("Enter Time :");
      scanf("%f", &t);
    // p = 23;
    // r = 2;
    // t = 4;
    si = (p*r*t)/100;
    printf("Your Simple Interest is : %f\n",si);
    return 0;
}
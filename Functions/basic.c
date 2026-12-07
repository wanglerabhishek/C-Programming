#include<stdio.h>
int add (int x, int y){
    return x-y; //jo action krna hai use rerun me likho
}
int main (){
    int a,b;
    printf("enter 1st num. - ");
    scanf("%d",&a);
    printf("enter 2nd num. - ");
    scanf("%d",&b);
    int sum = add(a,b);
    printf("%d\n",sum);
    return 0;
}
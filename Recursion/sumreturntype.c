#include <stdio.h>
int sum(int n){
    if (n==1 || n==0) return 1;
    int recAns = n+sum(n-1);
    return recAns;
}
int main (){
    int n;
    printf("ENter a number : ");
    scanf("%d",&n);
    int fact = sum(n);
    printf("%d\n", fact);
    return 0;

}
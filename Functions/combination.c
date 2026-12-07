#include<stdio.h>
int factoria(int x){
    int fact = 1;
    for ( int i=2;i<=x;i++){
        fact = fact*i;
    }
    return fact;
}
int combination(int n,int r){
    int ncr = factoria(n)/(factoria(r)*factoria(n-r));
    return ncr;
}
int main (){
    int n,r;
    printf("Enter n : ");
    scanf("%d",&n);
    printf("Enter r : ");
    scanf("%d",&r);
    
    int ncr = combination(n,r);
    printf("%d",ncr);
    return 0;
}
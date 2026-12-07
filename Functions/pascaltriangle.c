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

    for(int i=0;i<=n;i++){
        for (int j = 0; j <=j; j++)
        {
            int icj = combination(i,j);
           printf(" %d ",icj);
        }
        printf("\n");
    }
    return 0;
}
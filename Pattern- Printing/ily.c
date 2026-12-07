#include<stdio.h>
int main (){
    int n;
    printf("Enter the value of row and column - ");
    scanf("%d",&n);
    for (int i = 1;i<=n;i++){
    for (int j =1;j<=n;j++){
        if ( i == 1 ){
            printf(" I ");}
            if (i == 3)
            {
                printf(" Love ");
            }
            if (i == 5)
            {
                printf(" you ");
            }
            if (i == 7)
            {printf(" cvani ");}
            

        else (printf(" * "));
    }
        printf("\n");
    }
    return 0;
} 
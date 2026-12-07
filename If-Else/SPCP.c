#include<stdio.h>
int main(){
    int cp;
    printf("Enter cost price :");
    scanf("%d",&cp);
    int sp;
    printf("Enter selling price :");
    scanf("%d",&sp);

    if (sp>cp){
        printf("Profit\n");
    }
    if (sp<cp){
        printf("loss\n");
    }
    if (sp==cp){
        printf("No profit - no loss\n");
    }
    return 0;
}
#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two numbers (a and b): ");
    scanf("%d %d", &a, &b);
    int result = (a > b) ? 10 : 20;
    printf("%d\n", result);
    return 0;
}
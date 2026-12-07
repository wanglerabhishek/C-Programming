#include <stdio.h>
#include <string.h>
int main(){
    char str [40];
    //scanf ("%s",str); //only the first word will be considered

    gets(str);
    printf("Your input is : %s", str);
    
    return 0;
}
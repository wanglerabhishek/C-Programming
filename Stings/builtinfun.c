#include <stdio.h>
#include<string.h>

int main(){
    // String length
    char* str = "Raghav" ;
    int x = strlen(str);
    printf("%d\n",x);  

    //String copy
    char s1[12] = "Raghav Garg";
    char s2 [12];
    strcpy(s2,s1);
    s2 [0] = 'M';
    printf("%s\n",s2);
    printf("%s\n",s1);

    //concat -> Add
    char s1[] = "Raghav";
    char s2[] = "Garg";
     strcat(s1,s2);
    printf("%s",strcat);
    
    return 0;
}
#include <stdio.h>
#include<string.h>

int main(){
    char str [40];
    puts("Enter a string");
    gets(str);
    // puts ("The size of is : "); //automatically \n bhi de deta h..
      //find size
    int size = 0;
    int i = 0;
    while (str [i] !='\0')
    {
      size++; i++;
    }
    printf("%d",size);
    // //for reversing
    for (int k=0,j=size-1;k<=j;k++,j--)
       
    {
        char temp = str [k];
        str[k] = str [j];
        str [j] = temp ;

    }
    puts ("The reverse string is : ");
    puts (str);
    return 0;
}
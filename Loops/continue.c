#include <stdio.h>
//code for write all even numbers.
int main(){
    for (int i = 0; i < 100; i++)
    {
        if (i%2 !=0)
        {
            continue;
        }
        printf(" %d \n",i);
    }
    
    return 0;
}
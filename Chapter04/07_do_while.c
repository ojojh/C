#include <stdio.h>

int main(){
    int i =0;
    do
    {
      printf("The Value of i is %d\n",i);
      i++;
    }  while (i<4);
    
    // do while executes the code atleast once.
    // 'while' checks the condition &  then executes the code.
    // 'do-while' executes the code & then checks the condition.
    return 0;

}
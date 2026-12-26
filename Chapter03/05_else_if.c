
#include <stdio.h>

int main()
{
    int age = 44;
    if (age > 60)
    {
        printf("You can drive and you are a senior citizen\n");
    } // if 'If' statement is false, then only check the next condition
    // if 'If' statement is true, then the next condition will not be checked
    else if (age > 40)
    {
        printf("You can drive and you are a elder citizen\n");
    }
    else if (age > 18)
    {
        printf("You can drive\n");
    }
    else
    {
        printf("You cannot drive\n");
    } // else statement is optional
    // The 'else' statement will be executed if all the above conditions are false
    return 0;
}
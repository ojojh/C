#include <stdio.h>

int main()
{
    if (1)
    {
        printf("This if is executed!\n");
    }
    if (6227)
    {
        printf("This if is also executed!\n");
    }
    if (2.544)
    {
        printf("This if is also executed!\n");
    }
    if ('c')
    {
        printf("This character inside if is also executed!\n");
    }
    if (0)
    {
        printf("I am zero and I am not executed!\n");
    }
    return 0;
}
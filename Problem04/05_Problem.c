#include <stdio.h>

int main()
{
    int i = 10;
    int sum = 0;
    while (i)
    {
        sum = sum + i;
        i--;
    }
    printf("%d", sum);
    return 0;
}

#include <stdio.h>

int main()
{
    int a, b, c, d;

    printf("Enter Number a:");
    scanf("%d", &a);

    printf("Enter Number b:");
    scanf("%d", &b);

    printf("Enter Number c:");
    scanf("%d", &c);

    printf("Enter Number d:");
    scanf("%d", &d);

    if (a > b && c > d)
    {
        if (a > c)
        {
            printf("a is greatest among them i.e %d", a);
        }
        else
        {
            printf("c is greatest among them i.e %d", c);
        }
    }
    if (a < b && c > d)
    {
        if (b > c)
        {
            printf("b is greatest among them i.e %d", b);
        }
        else
        {
            printf("c is greatest among them i.e %d", c);
        }
    }
    if (a < b && c < d)
    {
        if (b > d)
        {
            printf("b is greatest among them i.e %d", b);
        }
        else
        {
            printf("d is greatest among them i.e %d", d);
        }
    }
    if (a > b && c < d)
    {
        if (a > d)
        {
            printf("a is greatest among them i.e %d", a);
        }
        else
        {
            printf("d is greatest among them i.e %d", d);
        }
    }

    return 0;
}

#include <stdio.h>

int main()
{
    int Income;
    printf("Enter Your Income:");
    scanf("%d", &Income);
    if (Income >= 0 && Income <= 250000)
    {
        printf("No Tax is there on your Income\n");
        printf("Net Amount is %d\n", Income);
    }
    else if (250000 < Income && Income <= 500000)
    {
        printf("You will be taxed at 5 rate\n");
        printf("Net Tax is %f\n", Income * 0.05);
        printf("Net Amount is %f\n", Income * 0.95);
    }
    else if (500000 < Income && Income <= 1000000)
    {
        printf("You will be taxed at 20 rate\n");
        printf("Net Tax is %f\n", Income * 0.2);
        printf("Net Amount is %f\n", Income * 0.8);
    }
    else if (Income > 1000000)
    {
        printf("You will be taxed at 30 rate\n");
        printf("Net Tax is %f\n", Income * 0.3);
        printf("Net Amount is %f\n", Income * 0.7);
    }

    return 0;
}
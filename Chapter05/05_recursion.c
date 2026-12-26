#include <stdio.h>

int factorial(int);
/*factorial(5) = 5 x 3 x 2 x 1
factoral(4) = 4 x 3 x 2 x 1
factorial(3) = 3 x 2 x 1
factorial(2) = 2 x 1
factorial(1) = 1*/

int factorial(int n)
{
    if (n == 1 || n == 0)
    {
        return 1;
    }
    return factorial(n - 1) * n;
}
int main()
{

    int a = 4;

    printf("The factorial of %d is %d", a, factorial(a));
    return 0;
}

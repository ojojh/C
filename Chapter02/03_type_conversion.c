#include <stdio.h>
int main()
{
    float a = 9.0;
    int b = 3;
    float c = a / b; // arithmetic operation of int by int gives int always.
    int d = 6.4;
    printf("The value of a/b is %f\n", c);
    printf("The value of d is %d\n", d); // demotion of float takes place.

    return 0;
}
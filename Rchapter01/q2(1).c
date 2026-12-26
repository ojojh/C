#include <stdio.h>

int main()
{
    int radius;
    printf("Enter the Radius:");
    scanf("%d",&radius);
    float area = 3.14*radius*radius;
    printf("The area of the circle is %d",area);
    return 0;
}

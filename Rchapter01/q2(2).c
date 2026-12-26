#include <stdio.h>

int main()
{
    int radius, height;
    
    printf("Enter the Radius:");
    scanf("%d", &radius);
    printf("Enter the height:");
    scanf("%d", &height);

    float volume = 3.14 * radius * radius * height;
    printf("The required volume of the cylinder is %f", volume);

    return 0;
}

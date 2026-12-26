#include <stdio.h>

int main()
{
int length;
printf("Enter the length:");
scanf("%d",&length);
int breadth;
printf("Enter the breadth:");
scanf("%d",&breadth);
int area= length*breadth;
printf("The area of the required rectangle is %d",area);
return 0;
}
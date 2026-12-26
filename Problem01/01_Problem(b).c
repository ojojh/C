#include<stdio.h>

int main(){
    int Length;
    int Breadth;
    scanf("%d",&Length);
    scanf("%d",&Breadth);
    int Area = Length*Breadth;
    printf("The area of the rectangle is %d", Area);
    return 0;   
}
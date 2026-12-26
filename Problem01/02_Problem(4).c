#include<stdio.h>

int main(){
    int radius;
    scanf("%d",&radius);
    int height;
    scanf("%d",&height);
    float volume = radius*radius*height*3.14;
    printf("The volume of given cylinder is %f",volume);
    return 0;
}


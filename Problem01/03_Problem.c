#include<stdio.h>

int main(){
    float celcius;
    scanf("%f",&celcius);
    float fahrenheit = ((celcius*1.8)+32);
    printf("The required temperature is %f",fahrenheit);
    return 0;
}
#include <stdio.h>

int main(){
    float celsius;
    float fahrenheit;
    printf("Enter the Temp in centigrade:");
    scanf("%f",&celsius);
    printf("The temperature in fahrenheit is %f",celsius*1.8 + 32);

    return 0;
}

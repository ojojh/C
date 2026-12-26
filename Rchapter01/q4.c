#include <stdio.h>

int main()
{
    float principal;
    printf("Enter Principal:");
    scanf("%f", &principal);

    float rate;
    printf("Enter rate:");
    scanf("%f", &rate);

    float time;
    printf("Enter time:");
    scanf("%f", &time);

    float simple_interest = ((principal) * (rate) * (time) / 100);

    printf("The simple interest on your principal is %f\n", simple_interest);

    printf("Your net payment is %f", (simple_interest) + (principal));
    return 0;
}

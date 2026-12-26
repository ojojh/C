#include<stdio.h>

int main(){
    int principal;
    
    scanf("%d",&principal);
    
    int rate;
    scanf("%d",&rate);

    int time;
    scanf("%d",&time);
    
    float simple_interest = principal*rate*time*0.01;

    printf("The Final amount is %f", simple_interest);
    return 0;
}
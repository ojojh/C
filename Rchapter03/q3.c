#include <stdio.h>

int main(){
    float income;
    printf("Enter the Income:");
    scanf("%f",&income);
    float tax;
    if(income<250000 && income<0){
        printf("You don't have to pay any tax!");
    }
    else if(income<500000 && income>=250000){
        printf("You are under 5%%/ tax regime\n");
        printf("Your net income is %f",income*0.95);    
        
        
    }
    return 0;
}

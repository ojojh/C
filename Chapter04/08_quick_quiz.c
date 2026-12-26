#include <stdio.h>

int main(){
    // Write a program to print first 'n' natural number using do-while loop
    int n , i=1;
    printf("Add the favourbale number: ");
    scanf("%d",&n);
    do{
        printf("The Value of Number is %d\n",i);
        i++;
    }while(i>=n);

    return 0;
}
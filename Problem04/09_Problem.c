#include <stdio.h>

int main(){
    int i=1;
    int product=1;
    int n;
    printf("Enter the Numner:");
    scanf("%d",&n);
    while(i<=n){
        product = product * i;
        i++;
    }
    printf("The Answer is %d",product);
    return 0;
}

#include <stdio.h>

int main(){
    int i=1;
    int sum=0;
    while(i<=10){
        printf("8 * %d = %d\n",i,i*8);
        sum = sum +i*8;
        i++;
    }
    printf("the sum of this problem is %d", sum);
    return 0;
}

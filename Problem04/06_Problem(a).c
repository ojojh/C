#include <stdio.h>

int main()
{
    int i;
    int sum = 0;
    for(i = 10;i>=1;i--){
        sum = sum +i;
    }
    printf("The sum is %d",sum);
    return 0;
}

#include <stdio.h>

int main(){
    int n,i=1;
    int product =1;
    printf("Enter the Number:");
    scanf("%d",&n);
    for(i;i<=n;i++){
        product = product*i;
    }
    
    printf("%d",product);
    return 0;
}

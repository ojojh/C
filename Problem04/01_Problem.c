#include <stdio.h>

int main()
{
    int n, i, j;
    printf("Enter the Number:");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {

        printf("%d x %d =%d\n ", n, i, i * n);
    }

    return 0;
}

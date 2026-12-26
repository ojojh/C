#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // Seed the generator once
    srand(time(NULL));

    // Generate random number between 1 and 100
    int min = 1, max = 100;
    int random_num = rand() % (max - min + 1) + min;
    int n, j = 0;

    for (int i; i > 0; i++)
    {
        printf("Enter the Number:\n");
        scanf("%d",&n);

        if (random_num < n)
        {
            printf("Lower Number please\n");
            j++;
        }
        else if (random_num > n)
        {
            printf("Higher Number please\n");
            j++;
        }

        if (random_num == n)
        {
            break;
            j++;
        }
    }
    
    printf("Answer is: %d\n", random_num);
    printf("No of Guesses: %d\n", j);
    return 0;
}

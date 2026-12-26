#include <stdio.h>

int main()
{
    int S1, S2, S3;
    printf("Enter the marks:\n");
    scanf("%d", &S1);

    printf("Enter the marks:\n");
    scanf("%d", &S2);

    printf("Enter the marks:\n");
    scanf("%d", &S3);

    float Sum = ((S1 + S2 + S3) / 3);
    if (Sum < 40 || (S1 < 33 || S2 < 33 || S3 < 33))
    {
        printf("You are fail\n");
        printf("Better Try Next Time!!");
    }
    else if (S1 > 100 || S2 > 100 || S3 > 100)
    {
        printf("Invalid Input!!\n");
        printf("Enter Again");
    }
    else
    {
        printf("You are Pass\n");
        printf("You received percentage %f\n", Sum);
        printf("Congratulation!!\n");
    }
    return 0;
}

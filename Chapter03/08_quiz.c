#include <stdio.h>

int main()
{
    int Marks;
    printf("Enter Marks: ");
    scanf("%d", &Marks);
    switch (Marks / 10)
    {
    case 9 :
        printf("You got A grade");
        break;
    case 8:
        printf("You got B grade");
        break;
    case 7:
        printf("You got C grade");
        break;
    case 6:
        printf("You got D  grade");
        break;
    case 5:
        printf("You got E grade");
        break;
    case 4:
        printf("You got F grade");
        break;
    case 3:
        printf("You got F grade");
        break;
    case 2:
        printf("You got F grade");
        break;
    case 1:
        printf("You got F grade");
        break;
        
    }

    return 0;
}

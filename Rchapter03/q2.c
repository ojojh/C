#include <stdio.h>

int main()
{

    int subject_01;
    printf("Enter the Sunject_01_Marks:");
    scanf("%d", &subject_01);
    if(subject_01<0 || subject_01>100)
    {
        printf("Wrong input\n");
        printf("Try Again with subject_01_makrs:");
        scanf("%d", &subject_01);
    }

    int subject_02;
    printf("Enter the Subject_02_Marks:");
    scanf("%d", &subject_02);
    if(subject_02<0 || subject_02>100)
    {
        printf("Wrong input\n");
        printf("Try Again with subject_02_makrs:");
        scanf("%d", &subject_02);
    }

    int subject_03;
    printf("Enter the Sunject_03_Marks:");
    scanf("%d", &subject_03);
    if(subject_03<0 || subject_03>100)
    {
        printf("Wrong input\n");
        printf("Try Again with subject_03_makrs:");
        scanf("%d", &subject_03);
    }

    float marks = ((subject_01 + subject_02 + subject_03) / 3);

    if (marks < 40 || subject_01 < 33 || subject_02 < 33 || subject_03 < 33)
    {
        printf("Sorry better try next time!!");
    }
    else
    {   int parcel = marks*100;
        printf("You are passed with marks %f\n",marks);
        switch(parcel/1000){
            case 10:
            case 9:
            printf("With Grade A");
            break;
            case 8:
            printf("With Grade B");
            break;
            case 7:
            printf("With Grade C");
            break;
            case 6:
            printf("With Grade D");
            break;
            case 5:
            printf("With Grade E");
            break;
            case 4:
            printf("With Grade F");
            break;
            default:
            return 1;
        }
    }

    return 0;
}
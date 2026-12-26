#include <stdio.h>

int main(){
    int marks;
    printf("Enter the marks:");
    scanf("%d",&marks);
    if(marks<0 || marks >100)
    {
        printf("The marks entered are invalid");
    }
    else{
        switch (marks/10)
    {
        case 10:
        case 9:
        printf("Your Grade: A");
        break;
        case 8:
        printf("Your Grade: B");
        break;
        case 7:
        printf("Your Grade: C");
        break;
        case 6:
        printf("Your Grade: D");
        break;
        case 5:
        printf("Your Grade: E");
        break;
        default:
        printf("Your Grade: F");
    }   
    }
    
         return 0;

    }

   

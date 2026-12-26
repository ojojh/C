#include <stdio.h>

int main(){
    int i =5;
    printf("The value of i is %d\n",i);

    i = i +5; // 10
    printf("The value of i is %d\n",i);
            
    printf("The value of i is %d\n",i++); //10
    printf("The value of i is %d\n",i);  // 11

     // i++ prints i first and then increments i (Post Increment Operator)
    // ++i incremets i first and then prints i (Pre Increment Operator)   

    i+=2; // same as i =i +2 
    // i+=2 is also called compound operator.
    printf("The value of i is %d\n",i);  //13
    
    return 0;
}
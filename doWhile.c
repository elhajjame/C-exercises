#include <stdio.h>
int main (){
    /*
        Write a C program that prompts the user to input a series of integers until the user stops 
        by entering 0 using a do-while loop. 
       
     Calculate and print the sum of all positive integers entered.
    */
   int input;
   int sum = 0;
   do
   {
    printf("enter a number (0 to stop): ");
    scanf("%d",&input);

        if (input > 0)
        {
            sum = sum + input;
        }else if (input != 0 )
        {
            printf("you enterd a nigative number!\n");   
        }
           
   } while (input != 0);
        printf("the sum is : %d", sum);


    return 0;
}
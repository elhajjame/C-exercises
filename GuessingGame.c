/*
 Random Number Guessing Game

Write a C program that generates a random number between 1 and 20 and asks the user to guess it.
 Use a while loop to give the user multiple chances until they guess the correct number.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int targetNum = rand()%3+1;

    int input;
    int temp = 0;

    printf("guess a number between 1-15, you have only 3 chances. \n");
    printf("====================================================\n");
    while (temp <= 3)
    {
     
        printf("guess a number: ");
        scanf("%d",&input);

        temp ++;

        if (input == targetNum)
        {
            printf("congatilation you won! ");
            break;
        }
        else printf("incorrect answer, try again!");
    }
    
}
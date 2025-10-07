#include <stdio.h>
int main(){

    int input;

    printf("enter a number: ");
    scanf("%d",&input);

    for (int i = 0; i <= 10; i++)
    {
        int result = input*i;
        printf("%d x %d = %d \n", input, i, result );
    }
    
    return 0;
}
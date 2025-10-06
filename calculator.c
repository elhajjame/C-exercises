#include <stdio.h>
int main(){
    float numOne, numTwo, ruselt;
    char operation;

    printf("enter first  numbre : ");
    scanf("%f",&numOne);
    
    printf("enter second numbr : ");
    scanf("%f",&numTwo);

    printf("enter the operation +, -, /, * : ");
    scanf(" %c",&operation);

    switch (operation)
    {
    case '+':
        ruselt = numOne + numTwo;
        printf("%.2f + %.2f = %.2f", numOne, numTwo, ruselt );
        break;
    case '-': 
         ruselt = numOne - numTwo;
        printf("%.2f - %.2f = %.2f", numOne, numTwo, ruselt);
    break;

    case '*':
         ruselt = numOne * numTwo;
        printf("%.2f x %.2f = %.f ", numOne, numTwo, ruselt);
    break;

    case '/':
         ruselt = numOne / numTwo;
        printf("%.2f / %.2f = %.2f ", numOne, numTwo, ruselt);
    break;
    
    default: printf("invalid input.");
        break;
    }
    return 0;
}
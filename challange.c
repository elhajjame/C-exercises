/*
Write a C program to find the eligibility of admission for a professional course based on the following criteria: Go to the editor
Marks in Maths >=65
Marks in Phy >=55
Marks in Chem>=50
Total in all three subject >=180
or
Total in Math and Physics >=140

Test Data :
Input the marks obtained in Physics :65
Input the marks obtained in Chemistry :51
Input the marks obtained in Mathematics :72
Expected Output :
The candidate is eligible for admission
*/

#include<stdio.h>
int main(){
    
    float math, phy,chem;

    printf("the marks obtained in Physics: ");
    scanf("%f",&phy);

    printf("the marks obtained in chemistry: ");
    scanf("%f",&chem);

    printf("the marks obtained in mathematicsc: ");
    scanf("%f",&math);
    
    float sum = phy + math;
    float sum1 = phy + math + chem;

    if (phy >= 55 && chem >= 50 && math >= 65 && (sum >=140 || sum1 >= 180))
    {
        printf("The candidate is eligible for admission");
    }

    else printf("The candidate is not eligible for admission");
    
    
    
    return 0;
}
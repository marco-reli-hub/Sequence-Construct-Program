// 6. Write a code that will input for prelim, midterms and finals, compute and display the average.

#include <stdio.h>

int main() 
{
    int prelim;
    int midterm;
    int finals;
    int average;
    
    printf("Enter your prelim grade: ");
    scanf("%d", &prelim);
    printf("Enter your midterm grade: ");
    scanf("%d", &midterm);
    printf("Enter your finals grade: ");
    scanf("%d", &finals);
    
    average = (prelim + midterm + finals) / 3;
    printf("\nGeneral Average: %d \n", average);

    return 0;
}

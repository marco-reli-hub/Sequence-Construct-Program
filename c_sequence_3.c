// 3. Write a code that will input for two numbers. Compute and display for the sum, difference, product, and quotient.

#include <stdio.h>

int main() 
{
    int num_1;
    int num_2;
    int sum;
    int dif;
    int pro;
    int quo;

    printf("Enter the first number: ");
    scanf("%d", &num_1);
    printf("Enter the second number: ");
    scanf("%d", &num_2);
    
    sum = num_1 + num_2;
    dif = num_1 - num_2;
    pro = num_1 * num_2;
    quo = num_1 / num_2;
    
    printf("\nResults -------------------- \n");
    printf("Sum         : %d \n", sum);
    printf("Difference  : %d \n", dif);
    printf("Product     : %d \n", pro);
    printf("Quotient    : %d \n", quo);

    return 0;
}

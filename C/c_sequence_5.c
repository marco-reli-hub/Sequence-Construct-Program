// 5. Write a code that will input for the following: Salesman Number, Salesman Name, Unit Sold, and Unit Price. 
// Compute and display the Total Sales ( Total Sales = Unit Sold * Unit Price ).

#include <stdio.h>

int main() 
{
    char salesman_name[50];
    char salesman_number[50];
    int unit_sold;
    int unit_price;
    int total_sales;
    
    printf("Enter your first name: ");
    scanf("%s", &salesman_name);
    printf("Enter your number: ");
    scanf("%s", &salesman_number);
    printf("Enter your unit sold: ");
    scanf("%d", &unit_sold);
    printf("Enter your unit price: ");
    scanf("%d", &unit_price);
    
    total_sales = unit_sold * unit_price;
    
    printf("\nSalesman INFO -------------------- \n");
    printf("Salesman Name    : %s \n", salesman_name);
    printf("Salesman Number  : %s \n", salesman_number);
    printf("Total Sales      : %d \n", total_sales);

    return 0;
}

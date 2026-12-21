// 7. Write a code that will input for a number then compute and display the cube and square of the number.

#include <stdio.h>

int main() 
{
    int number; 
    int square;
    int cube;
    
    printf("Enter a number: ");
    scanf("%d", &number);
    
    square = number * number;
    cube = number * number * number;

    printf("\nSquare  : %d \n", square);
    printf("Cube    : %d \n", cube);
    
    return 0;
}

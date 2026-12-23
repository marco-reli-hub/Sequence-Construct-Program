// 4. Write a code that will input for the Celsius and then compute and display the equivalent to Fahrenheit.

#include <stdio.h>

int main() 
{
    int celsius;
    int fahrenheit;

    printf("Enter the temperature in celsius: ");
    scanf("%d", &celsius);
    
    fahrenheit = (celsius * 9 / 5) + 32;
    printf("Fahrenheit: %d \n", fahrenheit);

    return 0;
}

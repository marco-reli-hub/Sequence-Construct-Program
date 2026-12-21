// 2. Write a code that will initialize variable a to 10 and variable b to 5. Swap the two value.

#include <stdio.h>

int main() 
{
    int temp; 
    int a = 10;
    int b = 5;

    printf("Original Value:\n");
    printf("Variable A: %d \n",a);
    printf("Variable B: %d \n\n", b);

    temp = a;
    a = b;
    b = temp;

    printf("Swapped Value:\n");
    printf("Variable A: %d \n", a);
    printf("Variable B: %d \n\n", b);

    return 0;
}

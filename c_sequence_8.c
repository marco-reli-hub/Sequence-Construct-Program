// 8. Write a code that will input for the length and width of a rectangle, compute and display the area and the perimeter of a rectangle.

#include <stdio.h>

int main() 
{
    int length;
    int width;
    int area;
    int perimeter;
    
    printf("Enter the length of the rectangle: ");
    scanf("%d", &length);
    printf("Enter the width of the rectangle: ");
    scanf("%d", &width);
    
    area = length * width;
    perimeter = 2 * (length + width);
    
    printf("\nArea       : %d \n", area);
    printf("Perimater  : %d \n", perimeter);
    
    return 0;
}

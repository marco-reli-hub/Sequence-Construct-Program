// 10. Write a code that will input for the base, height and sides of a triangle, compute and display the area and perimeter of a triangle.

#include <stdio.h>

int main() 
{
    double base;
    double height;
    double area;
    double perimeter;
    double side_1;
    double side_2;
    double side_3;

    printf("Enter the base of the triangle: ");
    scanf("%lf", &base);
    printf("Enter the height of the triangle: ");
    scanf("%lf", &height);
    printf("Enter the first side of the triangle: ");
    scanf("%lf", &side_1);
    printf("Enter the second side of the triangle: ");
    scanf("%lf", &side_2);
    printf("Enter the third side of the triangle: ");
    scanf("%lf", &side_3);
    
    area = 0.5 * base * height;
    perimeter = side_1 + side_2 + side_3;
    
    printf("\nArea       : %lf \n", area);
    printf("Perimeter  : %lf \n", perimeter);
    
    return 0;
}

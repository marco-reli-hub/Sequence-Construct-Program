// Make a main menu for all the sequence codes.

#include <stdio.h>

int main()
{
    // Variables Initialization and declaration
    int choice;

    int temp;
    int a = 10; 
    int b = 5;

    int num_1;
    int num_2;
    int sum;
    int dif;
    int pro;
    int quo;

    int celsius;
    int fahrenheit;

    char salesman_name;
    char salesman_number;
    int unit_sold;
    int unit_price;
    int total_sales;

    int prelim;
    int midterm; 
    int finals;
    int average;

    int box;
    int square;
    int cube;

    int rectangle_length;
    int rectangle_width;
    int rectangle_area;
    int rectangle_perimeter;

    const double circle_PI = 3.1416;
    double circle_diameter;
    double circle_radius;
    double circle_area;
    double circle_circumference;

    double triangle_area;
    double triangle_perimeter;
    double triangle_base;
    double triangle_height;
    double side_1;
    double side_2;
    double side_3;
    
    printf("This is the Main Menu for all the Sequnence Coding Projects! \n");
    printf("[ Main Menu:                                                   ] \n");
    printf("[ 0 - Exit!                                                    ] \n");
    printf("[ 1 - Print Names.                                             ] \n");
    printf("[ 2 - Swap Numbers.                                            ] \n");
    printf("[ 3 - Arithmetic Operations.                                   ] \n");
    printf("[ 4 - Converts Celsius to Fahrenheit.                          ] \n");
    printf("[ 5 - Print Salesman Information.                              ] \n");
    printf("[ 6 - Calculate the Semester Genaral Average.                  ] \n");
    printf("[ 7 - Calculate the Square and Cube of a Box.                  ] \n");
    printf("[ 8 - Calculate the Area and Perimeter of a Rectangle.         ] \n");
    printf("[ 9 - Calculate the Area and Circumference of a Circle.        ] \n");
    printf("[10 - Calculate the Area and Perimeter of a Triangle.          ] \n");

    do 
    {
        printf("\n================================================================ \n");
        printf("Enter a number: ");
        scanf("%d", &choice);
        printf("================================================================ \n\n");

        switch(choice) 
        {
        case 1:
            printf("1 - Print Names.\n\n");

            printf("Marco D. Reli\n");
            printf("Marco D. Reli\n");
            printf("Marco D. Reli\n");
            printf("Marco D. Reli\n");
            printf("Marco D. Reli\n");
            printf("\n");
            break;

        case 2:
            printf("2 - Swap Numbers.\n\n");

            printf("Original Value:\n");
            printf("Variable A: %d \n", a);
            printf("Variable B: %d \n", b);
            printf("\n");
        
            temp = a;
            a = b;
            b = temp;
        
            printf("Swapped Value:\n");
            printf("Variable  A: %d \n", a);
            printf("Variable  B: %d \n", b);
            printf("\n");
            break;

        case 3:
            printf("3 - Arithmetic Operations.\n\n");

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
            printf("\n");
            break;

        case 4:
            printf("4 - Converts Celsius to Fahrenheit.\n\n");

            printf("Enter the temperature in celsius: ");
            scanf("%d", &celsius);
            
            fahrenheit = (celsius * 9 / 5) + 32;
            
            printf("Fahrenheit: %d \n", fahrenheit);
            printf("\n");
            break;

        case 5:
            printf("5 - Print Salesman Information.\n\n");

            printf("Enter your name: ");
            scanf("%s", &salesman_name);
            printf("Enter your number: ");
            scanf("%s", &salesman_number);
            printf("Enter your unit sold: ");
            scanf("%d", &unit_sold);
            printf("Enter your unit price: ");
            scanf("%d", &unit_price);
            
            total_sales = unit_sold * unit_price;
            
            printf("\nSalesman INFO -------------------- \n");
            printf("Salesman Name    : %d \n", salesman_name);
            printf("Salesman Number  : %d \n", salesman_number);
            printf("Total Sales      : %d \n", total_sales);
            printf("\n");
            break;

        case 6:
            printf("6 - Calculate the Semester Genaral Average.\n\n");

            printf("Enter your prelim grade: ");
            scanf("%d", &prelim);
            printf("Enter your midterm grade: ");
            scanf("%d", &midterm);
            printf("Enter your finals grade: ");
            scanf("%d", &finals);
            
            average = (prelim + midterm + finals) / 3;
            
            printf("\nGeneral Average: %d \n", average);
            printf("\n");
            break;

        case 7:
            printf("7 - Calculate the Square and Cube of a Box.\n\n"); 

            printf("Enter a number: ");
            scanf("%d", &box);
            
            square = box * box;
            cube = box * box * box;
        
            printf("\nSquare  : %d \n", square);
            printf("Cube    : %d \n", cube);
            printf("\n");
            break;

        case 8:
            printf("8 - Calculate the Area and Perimeter of a Rectangle.\n\n");

            printf("Enter the length of the rectangle: ");
            scanf("%d", &rectangle_length);
            printf("Enter the width of the rectangle: ");
            scanf("%d", &rectangle_width);
            
            rectangle_area = rectangle_length * rectangle_width;
            rectangle_perimeter = 2 * (rectangle_length + rectangle_width);
            
            printf("\nArea       : %d \n", rectangle_area);
            printf("Perimater  : %d \n", rectangle_perimeter);
            printf("\n");
            break;

        case 9:
            printf("9 - Calculate the Area and Circumference of a Circle.\n\n");

            printf("Enter the diameter of the circle: ");
            scanf("%lf", &circle_diameter);
            
            circle_radius = circle_diameter / 2;
            circle_area = circle_PI * circle_radius * circle_radius;
            circle_circumference = circle_PI * circle_radius;
            
            printf("\nArea           : %lf \n", circle_area);
            printf("Circumference  : %lf \n", circle_circumference);
            printf("\n");
            break;

        case 10:
            printf("10 - Calculate the Area and Perimeter of a Triangle.\n\n");
            
            printf("Enter the base of the triangle: ");
            scanf("%lf", &triangle_base);
            printf("Enter the height of the triangle: ");
            scanf("%lf", &triangle_height);
            printf("Enter the first side of the triangle: ");
            scanf("%lf", &side_1);
            printf("Enter the second side of the triangle: ");
            scanf("%lf", &side_2);
            printf("Enter the third side of the triangle: ");
            scanf("%lf", &side_3);
            
            triangle_area = 0.5 * triangle_base * triangle_height;
            triangle_perimeter = side_1 + side_2 + side_3;
            
            printf("\nArea       : %lf", triangle_area);
            printf("Perimeter  : %lf", triangle_perimeter);
            printf("\n");
            break;

        case 0:
            printf("\n --- Exited! --- \n\n");
            break;

        default:
            printf("\n --- Invalid Input! --- \n\n");
            break;
        }  
    } while(choice != 0);
    return 0;
}

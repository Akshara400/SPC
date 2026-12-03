/* Program to demonstrate macros and preprocessor directives */

#include <stdio.h>     // Preprocessor directive

#define PI 3.14159     // Macro constant
#define SQUARE(x) ((x) * (x))   // Macro function

int main()
{
    // Variable declaration
    float radius = 5.0;
    float area;

    /* Calculate area of a circle */
    area = PI * SQUARE(radius);

    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}

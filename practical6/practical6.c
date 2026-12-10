#include <stdio.h>

int main()
{
    int a = 20;
    short int b = 10;
    long int c = 50000;
    unsigned int d = 30;
    float x = 12.5;
    double y = 25.75;
    char ch = 'A';

    // Printing sizes of data types
    printf("Size of int = %lu bytes\n", sizeof(a));
    printf("Size of short int = %lu bytes\n", sizeof(b));
    printf("Size of long int = %lu bytes\n", sizeof(c));
    printf("Size of unsigned int = %lu bytes\n", sizeof(d));
    printf("Size of float = %lu bytes\n", sizeof(x));
    printf("Size of double = %lu bytes\n", sizeof(y));
    printf("Size of char = %lu bytes\n\n", sizeof(ch));

    // Arithmetic operations
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}

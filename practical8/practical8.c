#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f = 25.75;
    int num = 65;
    char ch = 'A';

    // Input three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Find maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", max);

    // Type Casting
    printf("\nType Casting Examples:\n");

    printf("Float value = %.2f\n", f);
    printf("Float to Int = %d\n", (int)f);

    printf("Int value = %d\n", num);
    printf("Int to Char = %c\n", (char)num);

    printf("Char value = %c\n", ch);
    printf("Char to Int (ASCII) = %d\n", (int)ch);

    return 0;
}

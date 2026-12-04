//Write a C program that takes two integers as input and swaps their values using a third (temporary) variable. Print the values before and after swapping.
#include <stdio.h>

int main()
{
    int a, b, temp;

    scanf("%d %d", &a, &b);

    printf("Before Swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After Swapping: a = %d, b = %d\n", a, b);

    return 0;
}

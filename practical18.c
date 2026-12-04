//(a) Program to Print First 10 Fibonacci Numbers
#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    printf("First 10 Fibonacci Numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
//(b) Program to Find Sum of Even Numbers Till N
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i += 2)
    {
        sum += i;
    }

    printf("Sum of even numbers till %d = %d\n", n, sum);

    return 0;
}

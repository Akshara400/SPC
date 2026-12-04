/*Write a function power, which will take two integers (int num, int pow) as argument and return the num raised to the power pow.

if pow is negative then return -1.
if pow is 0 then return 1.


Input Format

First line contains two integers.
Output Format

Print the power of the number.
Sample Input

2 3
Sample Output

8*/

#include <stdio.h>

int power(int num, int pow)
{
    if (pow < 0)
        return -1;

    if (pow == 0)
        return 1;

    int result = 1;

    for (int i = 1; i <= pow; i++)
    {
        result *= num;
    }

    return result;
}

int main()
{
    int num, pow;

    scanf("%d %d", &num, &pow);

    printf("%d", power(num, pow));

    return 0;
}

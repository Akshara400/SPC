/*Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal*/


#include <stdio.h>

int main()
{
    int n, original, reverse;

    scanf("%d", &n);

    original = n;

    reverse = (n % 10) * 1000;
    n /= 10;

    reverse += (n % 10) * 100;
    n /= 10;

    reverse += (n % 10) * 10;
    n /= 10;

    reverse += n;

    if (original == reverse)
        printf("Equal");
    else
        printf("Not Equal");

    return 0;
}

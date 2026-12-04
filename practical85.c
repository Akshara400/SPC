/*Complete the below functions which will receive 2 integers and return maximum and minimum of them respectively

Note: Complete the given functions only, rest of the code is already written by the compiler for you.

Input Format

First line contains two integers.
Output Format

Print the maximum and minimum separated by space.
Sample Input

10 20
Sample Output

20 10*/

int maximum(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

int minimum(int a, int b)
{
    if (a < b)
        return a;
    else
        return b;
}

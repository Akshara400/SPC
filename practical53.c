/*What would be the output of the below program



#include<stdio.h> 
int main( )
{
	int i;
	int a[5] = {1};
	for (i = 0; i < 5; i++)
	   printf("%d", a[i]);
	return 0; 
}
*/


/*
The output will be:

Plain Text
10000
Explanation:
C
int a[5] = {1};

When an array is partially initialized in C:

a[0] = 1
Remaining elements are automatically initialized to 0.

So the array becomes:

C
a[5] = {1, 0, 0, 0, 0};

The loop prints all elements without spaces:

C
for (i = 0; i < 5; i++)
printf("%d", a[i]);

Output:

Plain Text
10000
*/

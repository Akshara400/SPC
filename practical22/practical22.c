//(a) Program to Store Marks and Find Total, Average, Highest, and Lowest Marks
#include <stdio.h>

int main()
{
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter marks of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < 5; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / 5.0;

    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    return 0;
}

// (b) Program for Matrix Addition Using 2D Array
#include <stdio.h>

int main()
{
    int A[3][3], B[3][3], C[3][3];
    int i, j;

    printf("Enter elements of First Matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of Second Matrix:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nSum of Matrices:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}











#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter Marks (0-100): ");
    scanf("%d", &marks);

    // Determine grade using if-else-if ladder
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    // Display remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remark: Excellent\n");
            break;

        case 'B':
            printf("Remark: Very Good\n");
            break;

        case 'C':
            printf("Remark: Good\n");
            break;

        case 'D':
            printf("Remark: Average\n");
            break;

        case 'F':
            printf("Remark: Fail\n");
            break;

        default:
            printf("Invalid Grade\n");
    }

    return 0;
}

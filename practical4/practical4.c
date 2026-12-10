#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float mark1, mark2, mark3;

    // Input from user
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &mark1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &mark2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &mark3);

    // Display details
    printf("\n----- Student Details -----\n");
    printf("Name : %s\n", name);
    printf("Age  : %d\n", age);
    printf("Marks in Subject 1 : %.2f\n", mark1);
    printf("Marks in Subject 2 : %.2f\n", mark2);
    printf("Marks in Subject 3 : %.2f\n", mark3);

    return 0;
}

#include <stdio.h>

#define COLLEGE "ABC College"   // Constant using macro

int globalVar = 100;   // Global variable

int main()
{
    // Local variables
    int studentAge = 18;
    float percentage = 85.5;
    char grade = 'A';

    const int MAX_MARKS = 100;  // Constant variable

    printf("College Name : %s\n", COLLEGE);
    printf("Age          : %d\n", studentAge);
    printf("Percentage   : %.2f\n", percentage);
    printf("Grade        : %c\n", grade);
    printf("Max Marks    : %d\n", MAX_MARKS);
    printf("Global Var   : %d\n", globalVar);

    return 0;
}

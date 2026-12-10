#include <stdio.h>

int x = 100;   // Global variable

void demo()
{
    static int count = 0;  // Static variable
    count++;
    printf("Static count = %d\n", count);
}

int main()
{
    auto int a = 10;       // Auto variable
    register int b = 20;   // Register variable
    extern int x;          // Extern variable

    printf("Auto Variable     = %d\n", a);
    printf("Register Variable = %d\n", b);
    printf("Extern Variable   = %d\n", x);

    printf("\nDemonstrating Static Variable:\n");

    demo();
    demo();
    demo();

    return 0;
}

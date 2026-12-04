#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\nMENU");
    printf("\n1. String Length");
    printf("\n2. String Concatenation");
    printf("\n3. String Copy");
    printf("\n4. String Compare");
    printf("\n5. String Reverse");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Length of String 1 = %lu\n", strlen(str1));
            printf("Length of String 2 = %lu\n", strlen(str2));
            break;

        case 2:
            strcat(str1, str2);
            printf("Concatenated String = %s\n", str1);
            break;

        case 3:
            strcpy(str1, str2);
            printf("After Copy, String 1 = %s\n", str1);
            break;

        case 4:
            if(strcmp(str1, str2) == 0)
                printf("Strings are Equal\n");
            else
                printf("Strings are Not Equal\n");
            break;

        case 5:
            strrev(str1);
            printf("Reversed String = %s\n", str1);
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}

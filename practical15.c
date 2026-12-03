//(i) Program to Check Whether an Input Alphabet is a Vowel or Consonant Using switch-case
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    switch(ch)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a Vowel\n", ch);
            break;

        default:
            printf("%c is a Consonant\n", ch);
    }

    return 0;
}

//(ii) Program to Check Whether a Number is Positive, Negative, or Zero Using switch-case

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch(num > 0)
    {
        case 1:
            printf("The number is Positive\n");
            break;

        case 0:
            switch(num == 0)
            {
                case 1:
                    printf("The number is Zero\n");
                    break;

                case 0:
                    printf("The number is Negative\n");
                    break;
            }
    }

    return 0;
}




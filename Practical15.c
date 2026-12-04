/*Write the following programs using the switch case statement:
(i) To check whether an input alphabet is a vowel or consonant
(ii) To check whether a number is positive, negative or zero
*/    

//(i) Vowel or consonant

#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }

    return 0;
}  

//(ii) Positive, negative or zero

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0 ? 1 : (num < 0 ? -1 : 0))
    {
        case 1:
            printf("%d is positive\n", num);
            break;
        case -1:
            printf("%d is negative\n", num);
            break;
        case 0:
            printf("The number is zero\n");
            break;
    }

    return 0;
}

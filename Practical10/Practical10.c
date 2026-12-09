/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.*/

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 50)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks = %d\n", marks);
    printf("Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Remark: Outstanding\n");
            break;
        case 'B':
            printf("Remark: Excellent\n");
            break;
        case 'C':
            printf("Remark: Very Good\n");
            break;
        case 'D':
            printf("Remark: Good\n");
            break;
        case 'E':
            printf("Remark: Satisfactory\n");
            break;
        case 'F':
            printf("Remark: Fail, better luck next time\n");
            break;
        default:
            printf("Remark: Invalid grade\n");
    }

    return 0;
}  

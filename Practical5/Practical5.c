/*Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.*/

#include <stdio.h>

#define PI 3.14

int globalVar = 100;

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Age = %d\n", age);
    printf("Marks = %.1f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Max Marks = %d\n", MAX_MARKS);
    printf("PI = %.2f\n", PI);
    printf("Global variable = %d\n", globalVar);

    {
        int age = 25;
        printf("Inside block, age = %d\n", age);
    }

    printf("Outside block, age = %d\n", age);

    return 0;
}

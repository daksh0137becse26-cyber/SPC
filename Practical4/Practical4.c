/*Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way*/

#include <stdio.h>

int main()
{
    char name[50];
    int age;
    int m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %d, %d, %d\n", m1, m2, m3);

    return 0;
}

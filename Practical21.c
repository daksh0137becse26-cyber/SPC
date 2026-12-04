/*Experiment with auto, static, register, and extern variables.*/

#include <stdio.h>

int globalVar = 10;          

void counter()
{
    auto int a = 0;          
    static int s = 0;       

    a++;
    s++;

    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;          
    extern int globalVar;    

    printf("Global variable = %d\n\n", globalVar);

    printf("Calling counter() 3 times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    globalVar = globalVar + 5;
    printf("\nGlobal variable after change = %d\n", globalVar);

    return 0;
}

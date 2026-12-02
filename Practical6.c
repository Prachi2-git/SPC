#include <stdio.h>

int main()
{

    printf("Memory Sizes of Data Types & Modifiers \n");
    printf("Size of char: %zu byte(s)\n", sizeof(char));
    printf("Size of signed char: %zu byte(s)\n", sizeof(signed char));
    printf("Size of unsigned char: %zu byte(s)\n", sizeof(unsigned char));
    printf("Size of short int: %zu byte(s)\n", sizeof(short int));
    printf("Size of unsigned short int: %zu byte(s)\n", sizeof(unsigned short int));
    printf("Size of int: %zu byte(s)\n", sizeof(int));
    printf("Size of unsigned int: %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of long int: %zu byte(s)\n", sizeof(long int));
    printf("Size of unsigned long int: %zu byte(s)\n", sizeof(unsigned long int));
    printf("Size of float: %zu byte(s)\n", sizeof(float));
    printf("Size of double: %zu byte(s)\n", sizeof(double));
    printf("Size of long double: %zu byte(s)\n", sizeof(long double));
    printf("\n Sample Arithmetic Operations\n");
    int a = 20, b = 6;
    float x = 5.5, y = 2.0;

    printf("Integer a = %d, b = %d\n", a, b);
    printf("Addition (a + b) = %d\n", a + b);
    printf("Subtraction (a - b) = %d\n", a - b);
    printf("Multiplication (a * b) = %d\n", a * b);
    printf("Division (a / b) = %d (integer division)\n", a / b);
    printf("Modulo/Remainder (a %% b) = %d\n", a % b);
    printf("\nFloating-point x = %.2f, y = %.2f\n", x, y);
    printf("Float Division (x / y) = %.2f\n", x / y);

    return 0;
}

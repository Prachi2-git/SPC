#include <stdio.h>

int main()
{
    int a = 12; 
    int b = 5; 
    int n;
    float f;

    printf("DEMONSTRATING ALL MAJOR C LANGUAGE OPERATORS\n");
    printf("Initial Values: a = %d, b = %d\n", a, b);
    printf("1. Arithmetic Operators \n");
    printf("Addition (a + b) = %d\n", a + b);
    printf("Subtraction (a - b) = %d\n", a - b);
    printf("Multiplication (a * b) = %d\n", a * b);
    printf("Division (a / b)= %.2f\n", a/b);
    printf("Modulus (a %% b)= %d\n\n", a % b);

    printf("2. Relational Operators\n");
    printf("Is a equal to b? (a == b)= %d\n", a == b);
    printf("Is a not equal to b? (a != b)= %d\n", a != b);
    printf("Is a greater than b? (a > b)= %d\n", a > b);
    printf("Is a less than b? (a < b)= %d\n", a < b);
    printf("Is a greater or equal to b? (a >= b)= %d\n", a >= b);
    printf("Is a less or equal to b? (a <= b)= %d\n\n", a <= b);

    printf("3. Logical Operators\n");
    printf("Logical AND ((a > 0) && (b < 0)) = %d\n", (a > 0) && (b < 0));
    printf("Logical OR  ((a > 0) || (b < 0)) = %d\n", (a > 0) || (b < 0));
    printf("Logical NOT (!(a > 0)) = %d\n\n", !(a > 0));
    
    printf("4. Bitwise Operators \n");
    printf("Bitwise AND (a & b)   = %d  (Binary: 1100 & 0101 = 0100)\n", a & b);
    printf("Bitwise OR  (a | b)   = %d (Binary: 1100 | 0101 = 1101)\n", a | b);
    printf("Bitwise XOR (a ^ b)   = %d (Binary: 1100 ^ 0101 = 1001)\n", a ^ b);
    printf("Bitwise NOT (~a)      = %d (Complement of 12)\n", ~a);
    printf("Left Shift  (a << 1)  = %d (Shifts bits left by 1 position)\n", a << 1);
    printf("Right Shift (a >> 1)  = %d  (Shifts bits right by 1 position)\n\n", a >> 1);

    printf(" 5. Increment & Decrement Operators\n");
    n = a; 
    printf("Original value: %d\n",n);
    printf("Post-Increment (n++) returns: %d (Value becomes %d after this line)\n", n++,n);
    
    n = a; 
    printf("Pre-Increment (++n) returns:  %d\n", ++n);
    
    n = a;
    printf("Post-Decrement (n--) returns: %d (Value becomes %d after this line)\n", n--,n);
    
    n = a; 
    printf("Pre-Decrement (--n) returns:  %d\n\n", --n);

    printf("6. Assignment Operators\n");
    int c = 20; 
    printf("Simple assignment: c = %d\n", c);
    
    c += 5;  
    printf("Compound Add & Assign (c += 5)  => c = %d\n", c);
    
    c -= 3;  
    printf("Compound Sub & Assign (c -= 3)  => c = %d\n", c);
    
    c *= 2;  
    printf("Compound Mul & Assign (c *= 2)  => c = %d\n", c);
    
    c /= 4;  
    printf("Compound Div & Assign (c /= 4)  => c = %d\n", c);
    
    c %= 3; 
    printf("Compound Mod & Assign (c %%= 3) => c = %d\n", c);
    return 0;
}

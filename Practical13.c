#include <stdio.h>

int main()
{
    int num, originalNum, remainder;
    int count = 0;
    int reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;
    if (num == 0)
    {
        count = 1;
        reverse = 0;
    } 
    else
    {
        while (num != 0) 
        {
            remainder = num % 10;       
            reverse = reverse * 10 + remainder;
            count++;                    
            num /= 10;                   
        }
    }

    printf("Number of digits: %d\n", count);
    printf("Reversed number: %d\n", reverse);

    return 0;
}

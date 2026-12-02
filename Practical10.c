#include <stdio.h>

int main()
{
    int marks;
    char grade;
    
    printf("Enter the student's marks (0-100): ");
    scanf("%d", &marks); 

     if (marks >= 90) 
     {
        grade = 'A';
    } 
    else if (marks >= 80)
    {
        grade = 'B';
    } 
    else if (marks >= 70)
    {
        grade = 'C';
    } 
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);

    printf("Remarks: ");
    switch (grade) {
        case 'A':
            printf("Excellent performance!\n");
            break;
        case 'B':
            printf("Very good job.\n");
            break;
        case 'C':
            printf("Good effort, keep improving.\n");
            break;
        case 'D':
            printf("Passed, but needs a lot of hard work.\n");
            break;
        case 'F':
            printf("Failed. Better luck next time.\n");
            break;
        default:
            printf("Invalid Grade.\n");
            break;
    }

    return 0;
}

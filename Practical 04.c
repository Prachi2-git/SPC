#include <stdio.h>
int main()
{
    char name;
    int age;
    float marks1, marks2, marks3;
    float total, average;

    printf("Enter student's name: ");
    scanf(" %s", &name);
    printf("Enter student's age: ");
    scanf("%d", &age);
    printf("Enter marks for Subject 1: ");
    scanf("%f", &marks1);
    printf("Enter marks for Subject 2: ");
    scanf("%f", &marks2);
    printf("Enter marks for Subject 3: ");
    scanf("%f", &marks3);

    total = marks1 + marks2 + marks3;
    average = total / 3.0;
    printf("total=%f\n",total);
    printf("Average=%f",average);

    return 0;
}

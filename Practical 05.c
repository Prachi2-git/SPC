#include<stdio.h>
int main()
{
    int n1;
    char char1;
    float n2;
    
    printf("please enter a character");
    scanf("%s",&char1);
    printf("please enter an integer");
    scanf("%d",&n1);
    printf("please enter a floating number");
    scanf("%f",&n2);
    printf("integer value=%d",n1);
    printf("floating value=%f",n2);
    printf("character=%s",char1);
}

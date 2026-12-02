#include <stdio.h>
#include <math.h> 

int main()
{
    double b, p, H;
    
    printf("Enter the value of b: ");
    scanf("%lf", &b); 
    printf("Enter the value of p: ");
    scanf("%lf", &p);  
    H = (b * sqrt(2.0)) + (p * p);
    printf(" H = %.4lf\n", H);
    return 0;
}

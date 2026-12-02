#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, T;

    printf("Enter value for a: ");
    scanf("%lf", &a);
    printf("Enter value for b (must be non-negative): ");
    scanf("%lf", &b);
    printf("Enter value for c: ");
    scanf("%lf", &c);

    T = 2 * a + sqrt(b) + 9 * c;

    printf("The result of T is: %.4lf\n", T);

    return 0;
}

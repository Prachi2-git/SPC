#include <stdio.h>
int main() {
    int n, r, sum = 0, temp;
    printf(“Enter an integer”);
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        r = temp % 10;
        sum += r * r * r;
        temp /= 10;
    }
    if (sum == n) printf("%d is am armstrong",n);
    else printf("%d is not an Armstrong number",n);
    return 0;
}

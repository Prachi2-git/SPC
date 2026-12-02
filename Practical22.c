#include <stdio.h>
 
int main(void)
{
    int a, b, s, i, t, sum, count = 0, smallest = -1;
 
    scanf("%d %d %d", &a, &b, &s);
 
    for (i = a; i <= b; i++) {
        sum = 0;
        t = i;
        while (t > 0) {
            sum = sum + t % 10;
            t = t / 10;
        }
        if (sum == s) {
            count++;
            if (smallest == -1) {
                smallest = i;        /* first hit is the smallest */
            }
        }
    }
 
    if (count == 0) {
        printf("0 NONE\n");
    } else {
        printf("%d %d\n", count, smallest);
    }
    return 0;
}

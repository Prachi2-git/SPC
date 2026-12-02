#include <stdio.h>
 
int main(void)
{
    int n, bulb, round, toggles, on = 0, highest = 0;
 
    scanf("%d", &n);
 
    for (bulb = 1; bulb <= n; bulb++) {
        toggles = 0;
        for (round = 1; round <= n; round++) {
            if (bulb % round == 0) {         /* this round toggles the bulb */
                toggles++;
            }
        }
        if (toggles % 2 == 1) {
            on++;
            highest = bulb;
        }
    }
 
    printf("%d %d\n", on, highest);
    return 0;
}

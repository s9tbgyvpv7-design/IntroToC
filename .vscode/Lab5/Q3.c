/*Question 3 — Conditional Accumulation

Update your loop so that:

• All numbers are still printed
• Only even numbers are added to sum

After the loop ends, print:

Even Sum = 30

*/

#include <stdio.h>

int main(void) {
    int i = 1;
    int sum = 0;

    while (i <= 10) {
        printf("%d\n", i);
        if (i % 2 == 0) {
            sum += i;
        }
        i++;
    }

    printf("Even Sum = %d\n", sum);
    return 0;
}
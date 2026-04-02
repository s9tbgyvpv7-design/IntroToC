/*Question 4 — Early Termination

Modify the same loop so that it stops when the sum becomes greater than 20.

Print the final value of sum.*/


#include <stdio.h>

int main(void) {
    int i = 1;
    int sum = 0;

    while (sum < 20) {
        printf("%d\n", i);
        if (i % 2 == 0) {
            sum += i;
        }
        i++;
    }

    printf("Even Sum = %d\n", sum);
    return 0;
}
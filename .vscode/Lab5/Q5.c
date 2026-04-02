/*Question 5 — User Controlled Loop (Sentinel Style)

Replace the fixed limit of 10.

Ask the user to enter a stopping number.

The loop should run from 1 up to the entered number.*/

#include <stdio.h>

int main(void) {
    int i = 1;
    int stopnum;
    printf("Choose a stopping number: \n");
    scanf("%d", &stopnum);
    int sum = 0;

    while (i <= stopnum) {
        printf("%d\n", i);
        if (i % 2 == 0) {
            sum += i;
        }
        i++;
    }

    printf("Even Sum = %d\n", sum);
    return 0;
}
/*Question 1 — Printing with a Loop

Inside the while loop, print the value of i.

Your program should display:

1 2 3 4 5 6 7 8 9 10

*/

#include <stdio.h>

int main() {

    int i = 1;
    int sum = 0;

    while (i <= 10) {

        printf("%d \n", i);
        i = i + 1;
    }

    return 0;
}
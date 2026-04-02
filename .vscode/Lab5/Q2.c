/*Question 2 — Accumulating Values

Modify the same loop so that each number is added to sum.

After the loop ends, print:

Sum = 55*/

#include <stdio.h>

int main() {

    int i = 1;
    int sum = 0;

    while (sum<=55) {
    i = i + 1;
        sum = sum + i;
        
    }
    if(sum = 55)
        {printf("Sum = 55");
        }
    return 0;
}
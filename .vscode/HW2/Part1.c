#include <stdio.h>
#include <stdbool.h>
#include <math.h>
//Comments for single and multi line are at the bottom!
//Above are the 3 libraries needed bythe assignment


#include <stdio.h>

int main(void)
{
    char binary[256];
    int decimal;

    do {
        printf("Enter a non negative integer: ");
        scanf("%d", &decimal);
        if (decimal < 0) {
            printf("The number has to be non negative!\n");
        }
    } while (decimal < 0);

    int n = decimal;
    int i = 0;

    if (n == 0) {
        binary[i++] = '0'; //Had to watch tutorial for this
    } else {
        while (n > 0) {
            binary[i++] = (n % 2) + '0';
            n /= 2;
        }
    }

    printf("This is the binary conversion: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", binary[j]);
    }
    printf("\n");

    return 0;
}
    

//This is a single line
/*THis is a multi
line comment
yipee*/

//Library is included at the top
//For the algorithm to work
/*Divide number by 2
Remainder = next digit in binary numbe
Quotient is used as number in next iteration
Repeat until number = 0*/
/*22/2 = 11 0 remainder
11/2 = 5 1 remainder
5/2 = 2 1 remainder
2/2 = 1 0 remainder
1/2 = 0 1 remainder*/


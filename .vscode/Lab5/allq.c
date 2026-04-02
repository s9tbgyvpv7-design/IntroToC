/* ===================== Q1.c ===================== */
#include <stdio.h>

int main(void) {
    int i = 1;

    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}

/* ===================== Q2.c ===================== */
#include <stdio.h>

int main(void) {
    int i = 1;
    int sum = 0;

    while (i <= 10) {
        sum += i;
        i++;
    }

    printf("Sum = %d\n", sum);
    return 0;
}

/* ===================== Q3.c ===================== */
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

/* ===================== Q4.c ===================== */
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

/* ===================== Q5.c ===================== */
#include <stdio.h>

int main(void) {
    int i = 1;
    int stopnum;
    int sum = 0;

    printf("Choose a stopping number:\n");
    scanf("%d", &stopnum);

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
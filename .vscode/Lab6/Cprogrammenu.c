#include <stdio.h>

int main()
{
    int run = 1;

    while (run)
    {
        printf("===== MENU =====\n");
        printf("1. Sum from 1 to n \n");
        printf("2. Product from 1 to n \n");
        printf("3. Multiplication Table \n");
        printf("4. Exit \n");
        printf("Enter your choice: \n");

        int choice;
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: {
                printf("Enter a positive integer: \n");

                int n;
                do {
                    scanf("%d", &n);
                    if (n <= 0) {
                        printf("Error: Number must be positive. Try again.\n");
                        printf("Enter a positive integer: \n");
                    }
                } while (n <= 0);

                int sum = 0;
                for (int i = 1; i <= n; i++) {
                    sum += i;
                }

                printf("Total sum from 1 to %d is %d \n", n, sum);
                break;
            }

            case 2: {
                printf("Enter a positive integer: \n");

                int m;
                do {
                    scanf("%d", &m);
                    if (m <= 0) {
                        printf("Error: Number must be positive. Try again.\n");
                        printf("Enter a positive integer: \n");
                    }
                } while (m <= 0);

                int product = 1;
                for (int i = 1; i <= m; i++) {
                    product *= i;
                }

                printf("The product from 1 to %d is %d \n", m, product);
                break;
            }

            case 3: {
                printf("Enter a positive integer: \n");

                int t;
                do {
                    scanf("%d", &t);
                    if (t <= 0) {
                        printf("Error: Number must be positive. Try again.\n");
                        printf("Enter a positive integer: \n");
                    }
                } while (t <= 0);

                /* nested loops: start 1x1..1x10 and continue until nx1..nx10 */
                for (int i = 1; i <= t; i++) {
                    for (int j = 1; j <= 10; j++) {
                        printf("%d x %d = %d \n", i, j, i * j);
                    }
                    printf("\n");
                }
                break;
            }

            case 4: {
                int confirm;
                printf("Prompt the user for confirmation of exit:\n");
                printf("if 1 exit if 0 don't exit.\n");
                scanf("%d", &confirm);

                if (confirm == 1) {
                    printf("Exiting the program. Goodbye! \n");
                    run = 0;
                }
                break;
            }

            default:
                printf("Invalid choice. Please choose 1-4.\n");
                break;
        }
    }

    return 0;
}
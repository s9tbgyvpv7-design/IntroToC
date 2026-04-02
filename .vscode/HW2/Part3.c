#include <stdio.h>
int main()
{
    printf("I am printing with format specifiers \n");
    printf("Enter a value");
    int value;
    scanf("%d", &value);
    printf("The value you chose is %d \n", value);
    
    printf("Enter a float: \n");
    float value2;
    printf("Enter a double: \n");
    double value3;
    printf("Enter a single character: \n");
    char value4;
    scanf("%f", &value2);
    scanf("%lf", &value3);
    scanf("%c", &value4);
    printf("The float you entered is: %f \n", value2);
    printf("The double you entered is: %lf \n", value3);
    printf("The character you entered is: %c \n", value4);
}
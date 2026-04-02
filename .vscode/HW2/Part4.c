#include <stdio.h>
#include <stdbool.h>


1) Relational operators:
>  <  >=  <=  ==  !=

2) Logical operators:
&&  ||  !

3) Arithmetic operators:
+  -  *  /  %  ++  --
int main()
{
    int a = 54;
    int b = 24;
    bool result = (a >b) && (b > 10);
    printf("%d\n", result);
}
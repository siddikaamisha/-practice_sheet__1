#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int a = get_int("Enter first number: ");
    int b = get_int("Enter second number: ");

    if (a > b)
        printf("a is larger\n");
    else if (b > a)
        printf("b is larger\n");
    else
        printf("Equal\n");

    return 0;
}

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("Enter an integer: ");

    if (n > 0)
    {
        printf("The number is Positive\n");
    }
    else if (n < 0)
    {
        printf("The number is Negative\n");
    }
    else
    {
        printf("The number is Zero\n");
    }
}

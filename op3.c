#include <stdio.h>
#include <cs50.h>

int main()
{
    int n = get_int("Enter an integer: ");

    if (n % 2 == 0)
    {
        printf("The number is Even\n");
    }
    else
    {
        printf("The number is Odd\n");
    }
    return 0;
}

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("Enter number: ");
    int count = 0;

    while (n != 0)
    {
        n = n / 10;
        count++;
    }

    printf("Digits = %d\n", count);
    return 0;
}

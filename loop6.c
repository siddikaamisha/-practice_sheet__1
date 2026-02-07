#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int sum = 0;

    for (int i = 1; i <= 10; i++)
    {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);
}

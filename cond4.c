#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int year = get_int("Enter a year: ");

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
    {
        printf("It is a Leap Year\n");
    }
    else
    {
        printf("It is Not a Leap Year\n");
    }
    return o;
}

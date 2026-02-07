#include <stdio.h>
#include <cs50.h>

int main()
{
    float c = get_float("Enter temperature in Celsius: ");

    float f = (c * 9 / 5) + 32;

    printf("Temperature in Fahrenheit: %.2f\n", f);
}

#include <stdio.h>
#include <cs50.h>

int main()
{
    int x = get_int("Enter a number: ");

    printf("Original value: %d\n", x);

    x++;
    printf("After increment (x++): %d\n", x);

    x--;
    printf("After decrement (x--): %d\n", x);
    return o;
}

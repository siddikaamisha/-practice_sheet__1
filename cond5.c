#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int age = get_int("Enter your age: ");
    int student = get_int("Are you a student? ");
                //(1 for Yes, 0 for No)

    int price;

    if (age < 12)
    {
        price = 50;
    }
    else if (age <= 60)  // age between 12 and 60
    {
        if (student == 1)
        {
            price = 80;
        }
        else
        {
            price = 100;
        }
    }
    else  // age > 60
    {
        price = 60;
    }

    printf("Ticket price = %d\n", price);
    return 0;
}

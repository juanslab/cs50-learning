#include <cs50.h>
#include <stdio.h>

int main(void)
{
    //Ask for first name
    string first = get_string("What is your name? ");

    //Print salutation
    printf("Hello, %s\n", first);
}
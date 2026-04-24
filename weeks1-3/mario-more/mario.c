#include <cs50.h>
#include <stdio.h>

int main(void)
{

//Ask for height
    int n;
    do
    {

        n = get_int("Height: ");

    }
    while (n < 1 || n > 8);

    //Loop
    for (int i = 0; i < n; i++)

    {

        //Left "blank" spaces

        {

            for (int j = n - 1; j > i; j--)

            {

                printf(" ");

            }

        }

        //Left blocks

        {

            for (int b = -1; b < i; b++)

            {

                printf("#");

            }

        }

        //middle "blank" spaces

        {

            printf("  ");

        }

        //Right blocks

        {

            for (int c = -1; c < i; c++)

            {

                printf("#");

            }

        }

        printf("\n");

    }

}
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    printf("____________________\n\n");
    printf("Number Guessing Game\n");
    printf("____________________\n\n");

    int difficulty = 0;
    printf("Select a difficulty level (0 = Easy, 1 = Medium, 2 = Hard): ");
    scanf("%d", &difficulty);

    srand(time(NULL));

    while (1)
    {
        if (difficulty >= 0 && difficulty <= 2)
        {
            break;
        }
        else
        {
            while (getchar() != '\n');
            printf("Invalid Input!\n");
            printf("Please enter a valid input (0 = Easy, 1 = Medium, 2 = Hard): ");
            scanf("%d", &difficulty);
        }
    }

    return 0;
}
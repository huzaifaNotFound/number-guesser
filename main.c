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

    while (1)
    {
        if (scanf("%d", &difficulty) != 1)
        {
            while (getchar() != '\n');
            printf("Invalid input! Enter 0(Easy), 1(Medium), or 2(Hard): ");
            continue;
        }

        if (difficulty >= 0 && difficulty <= 2)
        {
            break;
        }

        printf("Invalid difficulty! Enter 0(Easy), 1(Medium), or 2(Hard): ");
    }

    srand(time(NULL));

    int max_number = 0;

    if (difficulty == 0)
    {
        max_number = 10;
    }
    else if (difficulty == 1)
    {
        max_number = 100;
    }
    else if (difficulty == 2)
    {
        max_number = 1000;
    };

    int random_num = (rand() % max_number) + 1;
    int guessed_number = 0;

    while(getchar() != '\n');
    printf("\nGuess a number between (1 - %d): ", max_number);
    scanf("%d", &guessed_number);

    while(1){
        if (guessed_number < 1 || guessed_number > max_number) {
            while (getchar() != '\n');   
            printf("Invalid input! Enter a number between 1 and %d: ", max_number);
            scanf("%d", &guessed_number);
            continue;
        }

        if (guessed_number > random_num)
        {
            while(getchar() != '\n');
            printf("Try a lower number");
            printf("\nGuess a number between (1 - %d): ", max_number);
            scanf("%d", &guessed_number);
        } else if (guessed_number < random_num)
        {
            while(getchar() != '\n');
            printf("Try a higher number");
            printf("\nGuess a number between (1 - %d): ", max_number);
            scanf("%d", &guessed_number);
        } else if(guessed_number == random_num){
            printf("Hurrayy, You won!!\n");
            printf("The number was %d", random_num);
            break;
        };
        
    };

    return 0;
}
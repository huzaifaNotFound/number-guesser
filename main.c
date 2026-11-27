#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    printf("____________________\n\n");
    printf("Number Guessing Game\n");
    printf("____________________\n\n");

    int difficulty = 0;
    printf("Select a difficulty level (1 = Easy, 2 = Medium, 3 = Hard): ");

    while (1)
    {
        if (scanf("%d", &difficulty) != 1)
        {
            while (getchar() != '\n');
            printf("Invalid input! Enter 1(Easy), 2(Medium), or 3(Hard): ");
            continue;
        }

        if (difficulty >= 1 && difficulty <= 3)
        {
            break;
        }

        printf("Invalid difficulty! Enter 1(Easy), 2(Medium), or 3(Hard): ");
    }

    srand(time(NULL));

    int max_number = 0;

    if (difficulty == 1)
    {
        max_number = 10;
    }
    else if (difficulty == 2)
    {
        max_number = 100;
    }
    else if (difficulty == 3)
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
            printf("Try a lower number: ");
            scanf("%d", &guessed_number);
        } else if (guessed_number < random_num)
        {
            while(getchar() != '\n');
            printf("Try a higher number: ");
            scanf("%d", &guessed_number);
        } else if(guessed_number == random_num){
            printf("\nHurrayy, You won!!\n");
            printf("The number was %d", random_num);
            break;
        };
        
    };

    return 0;
}
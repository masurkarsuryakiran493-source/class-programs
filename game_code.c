#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main()
{
    int user, computer;

    printf("===== STONE PAPER SCISSORS GAME =====\n");

    printf("\nChoose your option:\n");
    printf("1. Stone\n");
    printf("2. Paper\n");
    printf("3. Scissors\n");

    printf("\nEnter your choice: ");
    scanf("%d", &user);

    srand(time(0));
    computer = (rand() % 3) + 1;

    printf("\nYou chose: ");
    if (user == 1)
        printf("Stone\n");
    else if (user == 2)
        printf("Paper\n");
    else if (user == 3)
        printf("Scissors\n");
    else
    {
        printf("Invalid choice!\n");  
    }

    printf("Computer chose: ");
    if (computer == 1)
        printf("Stone\n");
    else if (computer == 2)
        printf("Paper\n");
    else
        printf("Scissors\n");

    if (user == computer)
        printf("\nIt's a Draw!\n");

    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2))
        printf("\nCongratulations! You Win!\n");

    else
        printf("\nComputer Wins! Better Luck Next Time.\n");
}

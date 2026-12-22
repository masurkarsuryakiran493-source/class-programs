#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
int dice;
char choice;
srand(time(0));
printf("================================\n");
printf("       DICE ROLLING GAME\n"  );
printf("================================\n");
do
{
printf("\nPress R to roll the dice: ");
scanf(" %c", &choice);
if(choice == 'R' || choice == 'r')
{
dice = (rand() % 6) + 1;
printf("\nRolling the dice...\n");
printf("\n+-------+\n");
switch(dice)
{
case 1:
printf("|       |\n");
printf("|   *   |\n");
printf("|       |\n");
break;
case 2:
printf("| *     |\n");
printf("|       |\n");
printf("|     * |\n");
break;
case 3:
printf("| *     |\n");
printf("|   *   |\n");
printf("|     * |\n");
break;
case 4:
printf("| *   * |\n");
printf("|       |\n");
printf("| *   * |\n");
break;
case 5:
printf("| *   * |\n");
printf("|   *   |\n");
printf("| *   * |\n");
break;
case 6:
printf("| *   * |\n");
printf("| *   * |\n");
printf("| *   * |\n");
break;
}
printf("+-------+\n");
printf("\nYou rolled: %d\n", dice);
}
else
{
printf("\nInvalid choice! Press R to roll.\n");
}
} 
while(choice == 'R' || choice == 'r');
printf("\n================================\n");
printf("          GAME OVER!\n");
printf("================================\n");
return 0;
}

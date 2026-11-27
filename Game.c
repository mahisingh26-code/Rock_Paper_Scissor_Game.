#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int player,computer;
    int playerscore = 0,computerscore = 0;
    char playAgain;

    srand(time(0));

    printf("====================================\n");
    printf(" ROCK PAPER SCISSORS GAME\n");
    printf("====================================\n");

    do{
        printf("\n1.Rock\n");
        printf("2.Paper\n");
        printf("3.Scissors\n");

        printf("\nEnter your choice:");
        scanf("%d",&player);

        if(player < 1 || player >3){
            printf("Invalid choice ! Please enter 1,2 or 3.\n");
            continue;
        }

        computer = rand()% 3 + 1;
        printf("\nYou chose:");
        
        if(player == 1)
        printf("Rock\n");
        else if("player == 2")
        printf("Paper\n");
        else
        printf("Scissors\n");

        printf("Computer chose:");

        if(computer == 1)
        printf("Rock\n");
        else if(computer == 2)
        printf("Paper\n");
        else
        printf("Scissors\n");

        if(player == computer){
            printf("\nIt's Draw!\n");
        }
                else if (player == 1 && computer == 3){
                
                printf("\nYou Win! Rock beats Scissors.\n");
            playerscore++;}
            else if (player == 2 && computer == 1){
                printf("\nYou Win! Paper beats Rock.\n");
                playerscore++;
            }
            else if(player == 3 && computer == 2){
                printf("\nYou Win! Scissors beats Paper.\n");
                playerscore++;
            }
            else
            {
                printf("\n Computer Wins!\n");
                computerscore++;
            }
            printf("\n---------- SCORE -----------\n");
            printf("Your Score:%d\n",playerscore);
            printf("Computer Score:%d\n",computerscore);
            printf("------------------------------\n");

            printf("\nDo You Want To Play Again?(y/n):");
            scanf("%c", &playAgain);
    }
    while (playAgain == 'y'|| playAgain =='Y');


    printf("\n============================================\n");
    printf("     FINAL RESULT\n");
    printf("==============================================\n");

    printf("Your Final Score: %d\n", playerscore);
    printf("Computer Final Score:%d\n", computerscore);

    if(playerscore > computerscore)
    printf("\nCongratulations! YOU WON THE GAME!\n");
    else if(playerscore < computerscore)
    printf("\nComputer won the game!\n");
    else
    printf("\nThe Game Is A Tie!\n");

    printf("\n THANK YOU PLAYING THE GAME! \n");
    printf("HAVE A NICE DAY");

    return 0;

}
#include <stdio.h>
#include <stdlib.h>
#include "display.h"

char display[24][24];


int main()
{
    for(int i=0;i<24;i++)
    {
        for(int j=0;j<24;j++)
        {
            display[i][j] = '.';
        }
    }

    printf("\n\n\t\t\t\t\t\t\t\033[33mWelcome to Twix!\033[0m\n\n\n");
    printf("Each player should try to join their respective colour lines while blocking the opponents from making connections.\n");
    printf("\033[31mRed Player\033[0m goes first followed by \033[34mBlue Player\033[0m\n");
    printf("To exit the game type '0 0' as your coordinates\n\n\n");

    printDisplay(display);

    while(1)
    {
        int checker=0;

        printf("\033[31mPlayer Red play!\033[0m\n");
        checker = TurnA(display);
        if(checker==0)
        {
            printf("Red quit\n\033[34mPlayer Blue wins!!\033[0m\n");
            return 0;
        }

        printf("\033[34mPlayer Blue play!\033[0m\n");
        checker = TurnB(display);
        if(checker==0)
        {
            printf("Blue Quit\n\033[31mPlayer Red wins!!\033[0m\n");
            return 0;
        }
    }
}
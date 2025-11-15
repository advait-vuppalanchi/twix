#include <stdio.h>
#include <stdlib.h>
#include "display.h"

void forgetOld()
{
    char ch;
    while(((ch = getchar()) != '\n') && ch!=EOF)
    {}
}

void printDisplay(char display[24][24])
{
    for(int i=0;i<24;i++)
    {
        if((i==1)||(i==23))
        {
            printf("    ");
            for(int j=0;j<32;j++)
            {
                printf("\033[31m_\033[0m  ");
            }
            printf("\n");
        }
        for(int j=0;j<24;j++)
        {
            if((j==1)||(j==23))
            {
                printf("\033[34m|\033[0m   ");
            }
            if(display[i][j]=='R')
            {
                printf("\033[31m%c\033[0m   ",display[i][j]);
            }
            else if(display[i][j]=='B')
            {
                printf("\033[34m%c\033[0m   ",display[i][j]);
            }
            else{
                printf("%c   ",display[i][j]);
            }
        }
        printf("\n");
    }
}

int TurnA(char display[24][24])
{
    printf("enter coordinates\n");

    int a=-100;
    int b=-100;
    scanf("%d %d",&a,&b);
    forgetOld();


    if(a==0 && b==0)
    {
        return 0;
    }

    if((a<25) && (a>0) && (b<24) && (b>1))
    {
        if(display[a-1][b-1] == '.')
        {
            display[a-1][b-1]='R';
        }
        else
        {
            printf("These coordinates are already in use, \033[31mRed player\033[0m try again\n");
            return TurnA(display);
        }
    }
    else
    {
        printf("Invalid coordinates, \033[31mRed player\033[0m try again\n");
        return TurnA(display);
    }

    printDisplay(display);
    return 1;
}

int TurnB(char display[24][24])
{
    printf("enter coordinates\n");

    int a=-100;
    int b=100;
    scanf("%d %d",&a,&b);
    forgetOld();

    if(a==0 && b==0)
    {
        return 0;
    }

    if((a<24) && (a>1) && (b<25) && (b>0))
    {
        if(display[a-1][b-1] == '.')
        {
            display[a-1][b-1]='B';
        }
        else
        {
            printf("These coordinates are already in use, \033[34mBlue player\033[0m try again\n");
            TurnB(display);
            return TurnB(display);
        }
    }
    else
    {
        printf("Invalid coordinates, \033[34mBlue player\033[0m try again\n");
        return TurnB(display);
    }

    printDisplay(display);
    return 1;
}
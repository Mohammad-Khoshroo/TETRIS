#include <stdio.h>
#include <stdlib.h>
#include <math.h>
// #include <conio.h>
// #include <windows.h>
#include "Portable.h"
#include <time.h>

// Screen cleaning function

void clean(void)
{
    pt_clear_screen();
    printf("\n\n\n\n\n\n\n\n\n");
}

// Random number generation function

int randombullshit(int a)
{
    srand(clock() + time(NULL) + a);
    int randomshit = (rand() % 4) + 1;
    return randomshit;
}

// Row fullness check function

int fullrow(int row, char ground[16][24])
{
    if ((ground[row][0] == '|')
        && (ground[row][1] == '[') && (ground[row][2] == ']') && (ground[row][3] == '[') && (ground[row][4] == ']')
        && (ground[row][5] == '[') && (ground[row][6] == ']') && (ground[row][7] == '[') && (ground[row][8] == ']')
        && (ground[row][9] == '[') && (ground[row][10] == ']') && (ground[row][11] == '[') && (ground[row][12] == ']')
        && (ground[row][13] == '[') && (ground[row][14] == ']') && (ground[row][15] == '[') && (ground[row][16] == ']')
        && (ground[row][17] == '[') && (ground[row][18] == ']') && (ground[row][19] == '[') && (ground[row][20] == ']')
        && (ground[row][21] == '[') && (ground[row][22] == ']')
        && (ground[row][23] == '|'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

//Scoring function

void Scoring(char ground[16][24], int* score)
{
    for (int row = 1; row < 15; row++)
    {
        if (fullrow(row, ground))
        {
            //Scoring

            (*score) += 10;

            //Replacing Rows

            for (int i = row; 0 < i; --i)
            {
                for (int j = 0; j < 24; ++j)
                {
                    ground[i][j] = ground[i - 1][j];
                }
            }
            ground[1][0] = '|';
            ground[1][23] = '|';
            for (int j = 1;j < 23; ++j)
            {
                ground[1][j] = ' ';
            };

            for (int j = 0;j < 24; ++j)
            {
                ground[0][j] = ' ';
            };
        }
    }
}

// Termination Condition function

int end(int score)
{
    printf("\nYou Lose Man :)\n");
    printf("Your Score is %d \n", score);
    printf("For Next Round Press {.} Key :) \n");
    printf("For Exit Game press  {,} Key \n");

    char playnextround;
    while (playnextround = pt_getch())
    {
        switch (playnextround)
        {
        case '.':
            return 1;
            break;
        case ',':
            exit(0);
        default:
            continue;
        }
    }
}
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>

// print everighing in page ground game and another things

int printerbeta(int *score, char ground[16][24])
{
    // print page

    system("cls");
    printf("\n\n\n\n\n\n\n");

    for (int i = 0; i < 16; ++i)
    {
        printf("\t\t\t\t\t");
        for (int j = 0; j < 24; ++j)
        {
            printf("%c", ground[i][j]);
        }
        printf("\n");
    }

    // print score

    printf("\t\t\t\t\t\t\t\t Score = %d\n\n", *score);
}

int printer(int *score, char ground[16][24], int NextShapeNum)
{

    const char shape1_1[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    const char shape2_1[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    const char shape3_1[2][6] =
        {
            {' ', ' ', '[', ']', ' ', ' '},
            {'[', ']', '[', ']', '[', ']'}};

    const char shape4_1[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    // print page

    system("cls");
    printf("\n\n\n\n\n\n\n");

    for (int i = 0; i < 16; ++i)
    {
        printf("\t\t\t\t\t");
        for (int j = 0; j < 24; ++j)
        {
            printf("%c", ground[i][j]);
        }
        printf("\n");
    }

    // print score

    printf("\t\t\t\t\t\t\t\t Score = %d\n\n", *score);

    // print next shape
    switch (NextShapeNum)
    {
    case 1:
    {
        printf("\t\t\t\t\t");
        printf("Next shape is:\n\n");
        for (int i = 0; i < 1; i++)
        {
            printf("   \t\t\t\t\t");
            for (int j = 0; j < 8; j++)
            {
                printf("%c", shape1_1[i][j]);
            }
            printf("\n");
        }
    }
    break;

    case 2:
    {
        printf("\t\t\t\t\t");
        printf("Next shape is:\n\n");
        for (int i = 0; i < 2; i++)
        {
            printf("   \t\t\t\t\t");
            for (int j = 0; j < 4; j++)
            {
                printf("%c", shape2_1[i][j]);
            }
            printf("\n");
        }
    }
    break;

    case 3:
    {
        printf("\t\t\t\t\t");
        printf("Next shape is:\n\n");
        for (int i = 0; i < 2; i++)
        {
            printf("   \t\t\t\t\t");
            for (int j = 0; j < 6; j++)
            {
                printf("%c", shape3_1[i][j]);
            }
            printf("\n");
        }
    }
    break;

    case 4:
    {
        printf("\t\t\t\t\t");
        printf("Next shape is:\n\n");
        for (int i = 0; i < 2; i++)
        {
            printf("   \t\t\t\t\t");
            for (int j = 0; j < 6; j++)
            {
                printf("%c", shape4_1[i][j]);
            }
            printf("\n");
        }
    }
    break;
    }
}

int throwrshape(int *speed, int *score, int ShapeNum, char ground[16][24])
{

    // Shapes Array

    const char shape1_1[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    const char shape2_1[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    const char shape3_1[2][6] =
        {
            {' ', ' ', '[', ']', ' ', ' '},
            {'[', ']', '[', ']', '[', ']'}};

    const char shape4_1[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    // Center of Shapes

    int center1_1[2] = {0, 11};
    int center2_1[2] = {0, 11};
    int center3_1[2] = {1, 11};
    int center4_1[2] = {0, 11};

    switch (ShapeNum)
    {
    case 1:
    {
        // Nullity of the first line

        if (ground[1][1] == ' ' && ground[1][9] == ' ' && ground[1][16] == ' ' &&
            ground[1][2] == ' ' && ground[1][10] == ' ' && ground[1][17] == ' ' &&
            ground[1][3] == ' ' && ground[1][11] == ' ' && ground[1][18] == ' ' &&
            ground[1][4] == ' ' && ground[1][12] == ' ' && ground[1][19] == ' ' &&
            ground[1][5] == ' ' && ground[1][13] == ' ' && ground[1][20] == ' ' &&
            ground[1][6] == ' ' && ground[1][14] == ' ' && ground[1][21] == ' ' &&
            ground[1][7] == ' ' && ground[1][15] == ' ' && ground[1][22] == ' ' &&
            ground[1][8] == ' ')
        {

            // Replacing shape elements with the game ground

            for (int i = 0; i < 1; i++)
            {

                for (int j = 0; j < 8; j++)
                {
                    ground[i][9 + j] = shape1_1[i][j];
                }
            };

            // Printing New PlayGround

            printerbeta(score, ground);

            // Time delay for player reaction

            Sleep(*speed);

            return 1;
        }
        else
            return 0;
    }
    break;

    case 2:
    {
        if (ground[1][1] == ' ' && ground[1][9] == ' ' && ground[1][16] == ' ' &&
            ground[1][2] == ' ' && ground[1][10] == ' ' && ground[1][17] == ' ' &&
            ground[1][3] == ' ' && ground[1][11] == ' ' && ground[1][18] == ' ' &&
            ground[1][4] == ' ' && ground[1][12] == ' ' && ground[1][19] == ' ' &&
            ground[1][5] == ' ' && ground[1][13] == ' ' && ground[1][20] == ' ' &&
            ground[1][6] == ' ' && ground[1][14] == ' ' && ground[1][21] == ' ' &&
            ground[1][7] == ' ' && ground[1][15] == ' ' && ground[1][22] == ' ' &&
            ground[1][8] == ' ')
        {
            for (int i = 0; i < 2; i++)
            {

                for (int j = 0; j < 4; j++)
                {
                    ground[i][11 + j] = shape2_1[i][j];
                }
            };

            printerbeta(score, ground);

            Sleep(*speed);

            return 1;
        }
        else
            return 0;
    }
    break;

    case 3:
    {
        if (ground[1][1] == ' ' && ground[1][9] == ' ' && ground[1][16] == ' ' &&
            ground[1][2] == ' ' && ground[1][10] == ' ' && ground[1][17] == ' ' &&
            ground[1][3] == ' ' && ground[1][11] == ' ' && ground[1][18] == ' ' &&
            ground[1][4] == ' ' && ground[1][12] == ' ' && ground[1][19] == ' ' &&
            ground[1][5] == ' ' && ground[1][13] == ' ' && ground[1][20] == ' ' &&
            ground[1][6] == ' ' && ground[1][14] == ' ' && ground[1][21] == ' ' &&
            ground[1][7] == ' ' && ground[1][15] == ' ' && ground[1][22] == ' ' &&
            ground[1][8] == ' ')
        {
            for (int i = 0; i < 2; i++)
            {
                for (int j = 0; j < 6; j++)
                {
                    ground[i][9 + j] = shape3_1[i][j];
                }
            };

            printerbeta(score, ground);

            Sleep(*speed);

            return 1;
        }
        else
            return 0;
    }
    break;

    case 4:
    {
        if (ground[1][1] == ' ' && ground[1][9] == ' ' && ground[1][16] == ' ' &&
            ground[1][2] == ' ' && ground[1][10] == ' ' && ground[1][17] == ' ' &&
            ground[1][3] == ' ' && ground[1][11] == ' ' && ground[1][18] == ' ' &&
            ground[1][4] == ' ' && ground[1][12] == ' ' && ground[1][19] == ' ' &&
            ground[1][5] == ' ' && ground[1][13] == ' ' && ground[1][20] == ' ' &&
            ground[1][6] == ' ' && ground[1][14] == ' ' && ground[1][21] == ' ' &&
            ground[1][7] == ' ' && ground[1][15] == ' ' && ground[1][22] == ' ' &&
            ground[1][8] == ' ')
        {
            for (int i = 0; i < 2; i++)
            {
                for (int j = 0; j < 6; j++)
                {
                    ground[i][9 + j] = shape4_1[i][j];
                }
            };

            printerbeta(score, ground);

            Sleep(*speed);

            return 1;
        }
        else
            return 0;
    }
    break;
    }
}

int moveleft(int *speed, int ShapeNum, int RotateStatus, char ground[16][24], int *a, int *b, int *score, int NextShapeNum)
{
    // shape1

    char shape1_1[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_2[4][2] =
        {{'[', ']'},
         {'[', ']'},
         {'[', ']'},
         {'[', ']'}};

    char shape1_3[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_4[4][2] =
        {
            {'[', ']'},
            {'[', ']'},
            {'[', ']'},
            {'[', ']'}};

    // shape2

    char shape2[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    // shape3

    char shape3_1[2][6] =
        {
            {' ', ' ', '[', ']', ' ', ' '},
            {'[', ']', '[', ']', '[', ']'}};

    char shape3_2[3][4] =
        {
            {'[', ']', ' ', ' '},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape3_3[2][6] =
        {
            {'[', ']', '[', ']', '[', ']'},
            {' ', ' ', '[', ']', ' ', ' '}};

    char shape3_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {' ', ' ', '[', ']'}};

    // shape4

    char shape4_1[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_2[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape4_3[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    // Time delay for player reaction
    Sleep(*speed);

    switch (ShapeNum)
    {

    case 1:
    {
        switch (RotateStatus)
        {
        case 1:
        { // Check the possibility of movement

            if ((ground[*a][(*b) - 4] == ' ') && (ground[*a][(*b) - 3] == ' '))
            {

                // Clean the previous shape

                ground[*a][(*b) + 4] = ' ';
                ground[*a][(*b) + 5] = ' ';

                // Replace the new shape on the page

                for (int i = (*a); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 4); j++)
                    {
                        ground[i][j] = shape1_1[i - (*a)][j - (*b) + 4];
                    }
                }

                // Move the center of the shape

                (*b) -= 2;

                // Printing The New game ground

                printer(score, ground, NextShapeNum);

                // Check the Function With its return
                return 1;
            }

            else
            {
                // Printing Eror And previous GAME ground

                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                // Check the Function With its return
                return 0;
            }
        }
        break;

        case 2:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 2][(*b) - 2] == ' ') && (ground[(*a) + 2][(*b) - 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 2][(*b) + 0] = ' ';
                ground[(*a) + 2][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 3); i++)
                {
                    for (int j = ((*b) - 2); j < (*b); j++)
                    {
                        ground[i][j] = shape1_2[i - (*a) + 1][j - (*b) + 2];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }

            else
            {

                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 3:
        {
            if ((ground[*a][(*b) - 6] == ' ') && (ground[*a][(*b) - 5] == ' '))
            {

                ground[*a][(*b) + 2] = ' ';
                ground[*a][(*b) + 3] = ' ';

                for (int i = (*a); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 6); j < ((*b) + 2); j++)
                    {
                        ground[i][j] = shape1_3[i - (*a)][j - (*b) + 6];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 4:

        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 2][(*b) - 2] == ' ') && (ground[(*a) - 2][(*b) - 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) - 2][(*b) + 0] = ' ';
                ground[(*a) - 2][(*b) + 1] = ' ';

                for (int i = ((*a) - 2); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < (*b); j++)
                    {
                        ground[i][j] = shape1_2[i - (*a) + 2][j - (*b) + 2];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;
        }
    }
    break;

    case 2:
    {
        if ((ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
            (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' '))
        {
            ground[(*a) + 0][(*b) + 2] = ' ';
            ground[(*a) + 0][(*b) + 3] = ' ';
            ground[(*a) + 1][(*b) + 2] = ' ';
            ground[(*a) + 1][(*b) + 3] = ' ';

            for (int i = (*a); i < ((*a) + 2); i++)
            {
                for (int j = ((*b) - 2); j < (*b) + 2; j++)
                {
                    ground[i][j] = shape2[i - (*a)][j - (*b) + 2];
                }
            }

            (*b) -= 2;

            printer(score, ground, NextShapeNum);

            return 1;
        }
        else
        {
            printer(score, ground, NextShapeNum);

            printf("\n\t\t\t\t\tYou Can't do That man!");

            return 0;
        }
    }
    break;

    case 3:
    {
        switch (RotateStatus)
        {
        case 1:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) - 4] == ' ') && (ground[(*a) + 0][(*b) - 3] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 2); j++)
                    {
                        if ((shape3_1[i - (*a) + 1][j - (*b) + 4]) != ' ')
                            ground[i][j] = shape3_1[i - (*a) + 1][j - (*b) + 4];
                    }
                };

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 2:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 2); j++)
                    {
                        if ((shape3_2[i - (*a) + 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape3_2[i - (*a) + 1][j - (*b) + 2];
                    }
                };
                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 3:
        {
            if ((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') && (ground[(*a) + 0][(*b) - 4] == ' ') && (ground[(*a) + 0][(*b) - 3] == ' '))
            {

                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 2); j++)
                    {
                        if ((shape3_3[i - (*a)][j - (*b) + 4]) != ' ')
                            ground[i][j] = shape3_3[i - (*a)][j - (*b) + 4];
                    }
                };

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 4:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') && (ground[(*a) + 0][(*b) - 4] == ' ') && (ground[(*a) + 0][(*b) - 3] == ' ') && (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 4); j < (*b); j++)
                    {
                        if ((shape3_4[i - (*a) + 1][j - (*b) + 4]) != ' ')
                            ground[i][j] = shape3_4[i - (*a) + 1][j - (*b) + 4];
                    }
                };

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;
        }
    }
    break;

    case 4:
    {
        switch (RotateStatus)
        {
        case 1:
        {
            if ((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) - 4] == ' ') && (ground[(*a) + 0][(*b) - 3] == ' '))
            {

                ground[(*a) + 1][(*b) + 3] = ' ';
                ground[(*a) + 1][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 2); j++)
                    {
                        if ((shape4_1[i - (*a)][j - (*b) + 4]) != ' ')
                            ground[i][j] = shape4_1[i - (*a)][j - (*b) + 4];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 2:
        {
            if ((ground[(*a) + 0][(*b) - 3] == ' ') && (ground[(*a) + 0][(*b) - 4] == ' ') &&
                (ground[(*a) + 1][(*b) - 3] == ' ') && (ground[(*a) + 1][(*b) - 4] == ' ') &&
                (ground[(*a) - 1][(*b) - 1] == ' ') && (ground[(*a) - 1][(*b) - 2] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) - 1] = ' ';
                ground[(*a) + 1][(*b) - 2] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 4); j < (*b); j++)
                    {
                        if ((shape4_2[i - (*a) + 1][j - (*b) + 4]) != ' ')
                            ground[i][j] = shape4_2[i - (*a) + 1][j - (*b) + 4];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 3:
        {
            if ((ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) - 4] == ' ') && (ground[(*a) - 1][(*b) - 3] == ' '))
            {

                ground[(*a) + 0][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 2); j++)
                    {
                        if ((shape4_3[i - (*a) + 1][j - (*b) + 4]) != ' ')
                            ground[i][j] = shape4_3[i - (*a) + 1][j - (*b) + 4];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 4:
        {
            if ((ground[(*a) - 1][(*b) + 0] == ' ') && (ground[(*a) - 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 3] = ' ';
                ground[(*a) - 1][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 2); j++)
                    {
                        if ((shape4_4[i - (*a) + 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_4[i - (*a) + 1][j - (*b) + 2];
                    }
                }

                (*b) -= 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
            break;
        }
        }
    }
    break;
    }
}

int moveright(int *speed, int ShapeNum, int *RotateStatus, char ground[16][24], int *a, int *b, int *score, int NextShapeNum)
{
    // shape1

    char shape1_1[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_2[4][2] =
        {{'[', ']'},
         {'[', ']'},
         {'[', ']'},
         {'[', ']'}};

    char shape1_3[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_4[4][2] =
        {
            {'[', ']'},
            {'[', ']'},
            {'[', ']'},
            {'[', ']'}};

    // shape2

    char shape2_1[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_2[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_3[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_4[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    // shape3

    char shape3_1[2][6] =
        {
            {' ', ' ', '[', ']', ' ', ' '},
            {'[', ']', '[', ']', '[', ']'}};

    char shape3_2[3][4] =
        {
            {'[', ']', ' ', ' '},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape3_3[2][6] =
        {
            {'[', ']', '[', ']', '[', ']'},
            {' ', ' ', '[', ']', ' ', ' '}};
    char shape3_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {' ', ' ', '[', ']'}};

    // shape4

    char shape4_1[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_2[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape4_3[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    // Time delay for player reaction
    Sleep(*speed);

    switch (ShapeNum)
    {

    case 1:

        switch (*RotateStatus)
        {
        case 1:

            // Check the possibility of movement

            if ((ground[*a][(*b) + 6] == ' ') && (ground[*a][(*b) + 7] == ' '))
            {
                // Clean the previous shape

                ground[*a][(*b) - 2] = ' ';
                ground[*a][(*b) - 1] = ' ';

                // Replace the new shape on the page

                for (int i = (*a); i < ((*a) + 1); i++)
                {
                    for (int j = (*b); j < ((*b) + 8); j++)
                    {
                        ground[i][j] = shape1_1[i - (*a)][j - (*b)];
                    }
                }

                // Move the center of the shape

                (*b) += 2;

                // Printing The New game ground

                printer(score, ground, NextShapeNum);

                // Check the Function With its return
                return 1;
            }

            else
            {
                // Printing Eror And previous GAME ground

                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");

                // Check the Function With its return
                return 0;
            }

            break;

        case 2:

            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 2][(*b) + 2] == ' ') && (ground[(*a) + 2][(*b) + 3] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 2][(*b) + 0] = ' ';
                ground[(*a) + 2][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 3); i++)
                {
                    for (int j = ((*b) + 2); j < ((*b) + 4); j++)
                    {
                        ground[i][j] = shape1_2[i - (*a) + 1][j - (*b) - 2];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }

            break;

        case 3:

            if ((ground[*a][(*b) + 4] == ' ') && (ground[*a][(*b) + 5] == ' '))
            {

                ground[(*a)][(*b) - 4] = ' ';
                ground[(*a)][(*b) - 3] = ' ';

                for (int i = (*a); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 6); j++)
                    {
                        ground[i][j] = shape1_3[i - (*a)][j - (*b) + 2];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);

                return 1;
            }

            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }

            break;

        case 4:

            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                (ground[(*a) - 2][(*b) + 2] == ' ') && (ground[(*a) - 2][(*b) + 3] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) - 2][(*b) + 0] = ' ';
                ground[(*a) - 2][(*b) + 1] = ' ';

                for (int i = ((*a) - 2); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) + 2); j < ((*b) + 4); j++)
                    {
                        ground[i][j] = shape1_4[i - (*a) + 2][j - (*b) - 2];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");
            }

            break;
        }

        break;

    case 2:

        if ((ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' ') &&
            (ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' '))
        {
            ground[(*a) + 0][(*b) + 0] = ' ';
            ground[(*a) + 0][(*b) + 1] = ' ';
            ground[(*a) + 1][(*b) + 0] = ' ';
            ground[(*a) + 1][(*b) + 1] = ' ';

            for (int i = (*a); i < ((*a) + 2); i++)
            {
                for (int j = ((*b) + 2); j < ((*b) + 6); j++)
                {
                    ground[i][j] = shape2_1[i - (*a)][j - (*b) - 2];
                }
            };

            (*b) += 2;

            printer(score, ground, NextShapeNum);
        }
        else
        {
            printer(score, ground, NextShapeNum);
            printf("\n\t\t\t\t\tYou Can't do That man!");
        }
        break;

    case 3:
        switch (*RotateStatus)
        {
        case 1:
            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') && (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 1); i++)
                {
                    for (int j = (*b); j < ((*b) + 6); j++)
                    {
                        if ((shape3_1[i - (*a) + 1][j - (*b)]) != ' ')
                            ground[i][j] = shape3_1[i - (*a) + 1][j - (*b)];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");
            }

            break;

        case 2:

            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') && (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' ') && (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) + 2); j < ((*b) + 6); j++)
                    {
                        if ((shape3_2[i - (*a) + 1][j - (*b) - 2]) != ' ')
                            ground[i][j] = shape3_2[i - (*a) + 1][j - (*b) - 2];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");
            }

            break;

        case 3:

            if ((ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' '))
            {
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = (*b); j < ((*b) + 6); j++)
                    {
                        if ((shape3_3[i - (*a)][j - (*b)]) != ' ')
                            ground[i][j] = shape3_3[i - (*a)][j - (*b)];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");
            }

            break;

        case 4:

            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = (*b); j < ((*b) + 4); j++)
                    {
                        if ((shape3_4[i - (*a) + 1][j - (*b)]) != ' ')
                            ground[i][j] = shape3_4[i - (*a) + 1][j - (*b)];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");
            }

            break;
        }

        break;

    case 4:
        switch (*RotateStatus)
        {
        case 1:
            if ((ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' '))
            {

                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = (*b); j < ((*b) + 6); j++)
                    {
                        if ((shape4_1[i - (*a)][j - (*b)]) != ' ')
                            ground[i][j] = shape4_1[i - (*a)][j - (*b)];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");
            }
            break;

        case 2:
            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 1][(*b) - 1] = ' ';
                ground[(*a) + 1][(*b) - 2] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = (*b); j < ((*b) + 4); j++)
                    {
                        if ((shape4_2[i - (*a) + 1][j - (*b)]) != ' ')
                            ground[i][j] = shape4_2[i - (*a) + 1][j - (*b)];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");
            }
            break;

        case 3:
            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' '))
            {

                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) - 1][(*b) - 2] = ' ';
                ground[(*a) - 1][(*b) - 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 1); i++)
                {
                    for (int j = (*b); j < ((*b) + 6); j++)
                    {
                        if ((shape4_3[i - (*a) + 1][j - (*b)]) != ' ')
                            ground[i][j] = shape4_3[i - (*a) + 1][j - (*b)];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");
            }
            break;

        case 4:
            if ((ground[(*a) - 1][(*b) + 4] == ' ') && (ground[(*a) - 1][(*b) + 5] == ' ') &&
                (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {

                ground[(*a) - 1][(*b) + 2] = ' ';
                ground[(*a) - 1][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) + 2); j < ((*b) + 6); j++)
                    {
                        if ((shape4_4[i - (*a) + 1][j - (*b) - 2]) != ' ')
                            ground[i][j] = shape4_4[i - (*a) + 1][j - (*b) - 2];
                    }
                }

                (*b) += 2;

                printer(score, ground, NextShapeNum);
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");
            }
            break;
        }
        break;
    }
}

int rotation(int *speed, int ShapeNum, int *RotateStatus, char ground[16][24], int(*a), int(*b), int(*score), int NextShapeNum)
{

    // shape1
    char shape1_1[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_2[4][2] =
        {
            {'[', ']'},
            {'[', ']'},
            {'[', ']'},
            {'[', ']'}};

    char shape1_3[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_4[4][2] =
        {
            {'[', ']'},
            {'[', ']'},
            {'[', ']'},
            {'[', ']'}};

    // shape2
    char shape2_1[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_2[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_3[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_4[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    // shape3
    char shape3_1[2][6] =
        {
            {' ', ' ', '[', ']', ' ', ' '},
            {'[', ']', '[', ']', '[', ']'}};

    char shape3_2[3][4] =
        {
            {'[', ']', ' ', ' '},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape3_3[2][6] =
        {
            {'[', ']', '[', ']', '[', ']'},
            {' ', ' ', '[', ']', ' ', ' '}};
    char shape3_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {' ', ' ', '[', ']'}};

    // shape4
    char shape4_1[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_2[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape4_3[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    switch (ShapeNum)
    {
    case 1:
    {
        switch (*RotateStatus)
        {
        case 1:
        {
            // check condition of rotation
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) + 0] == ' ') && (ground[(*a) - 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' ') &&
                (ground[(*a) + 2][(*b) + 2] == ' ') && (ground[(*a) + 2][(*b) + 3] == ' ') &&
                (ground[(*a) + 2][(*b) + 4] == ' ') && (ground[(*a) + 2][(*b) + 5] == ' '))
            {

                // replacing full blocks with space

                ground[(*a)][(*b) - 2] = ' ';
                ground[(*a)][(*b) - 1] = ' ';
                ground[(*a)][(*b) + 0] = ' ';
                ground[(*a)][(*b) + 1] = ' ';
                ground[(*a)][(*b) + 2] = ' ';
                ground[(*a)][(*b) + 3] = ' ';
                ground[(*a)][(*b) + 4] = ' ';
                ground[(*a)][(*b) + 5] = ' ';

                // create new shape rotate

                for (int i = ((*a) - 1); i < ((*a) + 3); i++)
                {
                    for (int j = (*b); j < ((*b) + 2); j++)
                    {
                        ground[i][j] = shape1_2[i - (*a) + 1][j - (*b)];
                    }
                };

                (*RotateStatus) = (*RotateStatus) + 1;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }

            // error

            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 2:
        {
            if ((ground[(*a) + 0][(*b) - 1] == ' ') && (ground[(*a) + 0][(*b) - 2] == ' ') &&
                (ground[(*a) + 0][(*b) - 3] == ' ') && (ground[(*a) + 0][(*b) - 4] == ' ') &&
                (ground[(*a) - 1][(*b) + 3] == ' ') && (ground[(*a) - 1][(*b) + 2] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) - 4] == ' ') && (ground[(*a) + 1][(*b) - 3] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 2][(*b) - 4] == ' ') && (ground[(*a) + 2][(*b) - 3] == ' ') &&
                (ground[(*a) + 2][(*b) - 2] == ' ') && (ground[(*a) + 2][(*b) - 1] == ' '))
            {
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 2][(*b) + 0] = ' ';
                ground[(*a) + 2][(*b) + 1] = ' ';

                for (int i = (*a); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 4); j++)
                    {
                        ground[i][j] = shape1_3[i - (*a)][j - (*b) + 4];
                    }
                };

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 3:
        {
            if ((ground[(*a) - 1][(*b) - 4] == ' ') && (ground[(*a) - 1][(*b) - 3] == ' ') &&
                (ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 2][(*b) - 4] == ' ') && (ground[(*a) - 2][(*b) - 3] == ' ') &&
                (ground[(*a) - 1][(*b) + 1] == ' ') && (ground[(*a) - 1][(*b) + 0] == ' ') &&
                (ground[(*a) - 2][(*b) - 2] == ' ') && (ground[(*a) - 2][(*b) - 1] == ' ') &&
                (ground[(*a) - 2][(*b) + 0] == ' ') && (ground[(*a) - 2][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {
                ground[(*a)][(*b) - 4] = ' ';
                ground[(*a)][(*b) - 3] = ' ';
                ground[(*a)][(*b) - 2] = ' ';
                ground[(*a)][(*b) - 1] = ' ';
                ground[(*a)][(*b) + 2] = ' ';
                ground[(*a)][(*b) + 3] = ' ';

                for (int i = ((*a) - 2); i < ((*a) + 2); i++)
                {
                    for (int j = (*b); j < ((*b) + 2); j++)
                    {
                        ground[i][j] = shape1_4[i - (*a) + 2][j - (*b)];
                    }
                };

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 4:
        {
            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) - 1][(*b) + 4] == ' ') && (ground[(*a) - 1][(*b) + 5] == ' ') &&
                (ground[(*a) - 2][(*b) + 2] == ' ') && (ground[(*a) - 2][(*b) + 3] == ' ') &&
                (ground[(*a) - 1][(*b) + 4] == ' ') && (ground[(*a) - 1][(*b) + 5] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' '))
            {
                ground[(*a) - 2][(*b) + 0] = ' ';
                ground[(*a) - 2][(*b) + 1] = ' ';
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';

                for (int i = (*a); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 6); j++)
                    {
                        ground[i][j] = shape1_1[i - (*a)][j - (*b) + 2];
                    }
                };

                (*RotateStatus) = 1;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;
        }
    }
    break;

    case 2:
    {
        // empty
    }
    break;

    case 3:
    {
        switch (*RotateStatus)
        {
        case 1:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';
                ground[(*a) + 1][(*b) + 0] = '[';
                ground[(*a) + 1][(*b) + 1] = ']';

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 2:
        {
            if ((ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) - 1][(*b) - 0] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if (shape3_3[i - (*a)][j - (*b) + 2] != ' ')
                        {
                            ground[i][j] = shape3_3[i - (*a)][j - (*b) + 2];
                        }
                    }
                };

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 3:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) + 0] == ' ') && (ground[(*a) - 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {
                ground[(*a)][(*b) + 2] = ' ';
                ground[(*a)][(*b) + 3] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 2); j++)
                    {
                        if ((shape3_4[i - (*a) + 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape3_4[i - (*a) + 1][j - (*b) + 2];
                    }
                };

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 4:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' '))
            {
                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape3_1[i - (*a) + 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape3_1[i - (*a) + 1][j - (*b) + 2];
                    }
                };

                (*RotateStatus) = 1;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;
        }
    }
    break;

    case 4:
    {
        switch (*RotateStatus)
        {
        case 1:
        {
            if ((ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) + 0] == ' ') && (ground[(*a) - 1][(*b) + 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 2][(*b) - 2] == ' ') && (ground[(*a) + 2][(*b) - 1] == ' ') &&
                (ground[(*a) + 2][(*b) + 2] == ' ') && (ground[(*a) + 2][(*b) + 3] == ' '))
            {
                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 2); j++)
                    {
                        if ((shape4_2[i - (*a) + 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_2[i - (*a) + 1][j - (*b) + 2];
                    }
                };

                ground[(*a) + 1][(*b) + 0] = ' ';
                ground[(*a) + 1][(*b) + 1] = ' ';
                ground[(*a) + 1][(*b) + 2] = ' ';
                ground[(*a) + 1][(*b) + 3] = ' ';

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);
                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 2:
        {
            if ((ground[(*a) - 1][(*b) - 4] == ' ') && (ground[(*a) - 1][(*b) - 3] == ' ') &&
                (ground[(*a) - 1][(*b) - 2] == ' ') && (ground[(*a) - 1][(*b) - 1] == ' ') &&
                (ground[(*a) - 1][(*b) + 2] == ' ') && (ground[(*a) - 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 0][(*b) - 4] == ' ') && (ground[(*a) + 0][(*b) - 3] == ' ') &&
                (ground[(*a) + 0][(*b) + 2] == ' ') && (ground[(*a) + 0][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) - 4] == ' ') && (ground[(*a) + 1][(*b) - 3] == ' '))
            {
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';
                ground[(*a) + 1][(*b) - 2] = ' ';
                ground[(*a) + 1][(*b) - 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 1); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape4_3[i - (*a) + 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_3[i - (*a) + 1][j - (*b) + 2];
                    }
                }

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 3:
        {
            if ((ground[(*a) - 2][(*b) - 2] == ' ') && (ground[(*a) - 2][(*b) - 1] == ' ') &&
                (ground[(*a) - 2][(*b) + 0] == ' ') && (ground[(*a) - 2][(*b) + 1] == ' ') &&
                (ground[(*a) - 2][(*b) + 2] == ' ') && (ground[(*a) - 2][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                (ground[(*a) - 1][(*b) + 3] == ' ') && (ground[(*a) - 1][(*b) + 4] == ' ') &&
                (ground[(*a) + 1][(*b) + 1] == ' ') && (ground[(*a) + 1][(*b) + 4] == ' '))
            {
                ground[(*a) - 1][(*b) - 2] = ' ';
                ground[(*a) - 1][(*b) - 1] = ' ';
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';

                for (int i = ((*a) - 1); i < ((*a) + 2); i++)
                {
                    for (int j = (*b); j < ((*b) + 4); j++)
                    {
                        if ((shape4_4[i - (*a) + 1][j - (*b)]) != ' ')
                            ground[i][j] = shape4_4[i - (*a) + 1][j - (*b)];
                    }
                };

                (*RotateStatus)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;

        case 4:
        {
            if ((ground[(*a) - 1][(*b) + 4] == ' ') && (ground[(*a) - 1][(*b) + 5] == ' ') &&
                (ground[(*a) + 0][(*b) - 2] == ' ') && (ground[(*a) + 0][(*b) - 1] == ' ') &&
                (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                (ground[(*a) + 0][(*b) + 4] == ' ') && (ground[(*a) + 0][(*b) + 5] == ' ') &&
                (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                (ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' '))
            {
                ground[(*a) - 1][(*b) + 2] = ' ';
                ground[(*a) - 1][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape4_1[i - (*a)][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_1[i - (*a)][j - (*b) + 2];
                    }
                };

                (*RotateStatus) = 1;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                return 1;
            }
            else
            {
                printer(score, ground, NextShapeNum);

                printf("\n\t\t\t\t\tYou Can't do That man!");

                return 0;
            }
        }
        break;
        }
    }
    break;
    }
}

// receive key in galme for moves
int receiver(int *speed, int ShapeNum, int *RotateStatus, char ground[16][24], int *a, int *b, int *score, int *biabiroon, int NextShapeNum)
{
    while (kbhit())
    {
        char input;
        input = getch();
        switch (input)
        {
        case 'a':
        case 'A':
            moveleft(speed, ShapeNum, *RotateStatus, ground, a, b, score, NextShapeNum);
            break;
        case 'd':
        case 'D':
            moveright(speed, ShapeNum, RotateStatus, ground, a, b, score, NextShapeNum);
            break;
        case ' ':
        {
            if (rotation(speed, ShapeNum, RotateStatus, ground, a, b, score, NextShapeNum))
                *biabiroon = 0;
        }
        break;
        case 's':
        case 'S':
        {
            if (*speed > 100)
                *speed -= 125;
            else
                *speed = 350;
        }
        break;
        default:
        { // Printing Eror And previous GAME ground

            printer(score, ground, NextShapeNum);

            printf("\n\t\t\t\t\tWhat The Hell Man!");

            // Check the Function With its return
            return 0;
        }
        }
    }
}

int move(int *speed, int NextShapeNum, int ShapeNum, int *RotateStatus, char ground[16][24], int *a, int *b, int *score)
{
    // shape1

    char shape1_1[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_2[4][2] =
        {{'[', ']'},
         {'[', ']'},
         {'[', ']'},
         {'[', ']'}};

    char shape1_3[1][8] =
        {'[', ']', '[', ']', '[', ']', '[', ']'};

    char shape1_4[4][2] =
        {
            {'[', ']'},
            {'[', ']'},
            {'[', ']'},
            {'[', ']'}};

    // shape2
    char shape2_1[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_2[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_3[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    char shape2_4[2][4] =
        {
            {'[', ']', '[', ']'},
            {'[', ']', '[', ']'}};

    // shape3

    char shape3_1[2][6] =
        {
            {' ', ' ', '[', ']', ' ', ' '},
            {'[', ']', '[', ']', '[', ']'}};

    char shape3_2[3][4] =
        {
            {'[', ']', ' ', ' '},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape3_3[2][6] =
        {
            {'[', ']', '[', ']', '[', ']'},
            {' ', ' ', '[', ']', ' ', ' '}};

    char shape3_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {' ', ' ', '[', ']'}};

    // shape4

    char shape4_1[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_2[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    char shape4_3[2][6] =
        {
            {'[', ']', '[', ']', ' ', ' '},
            {' ', ' ', '[', ']', '[', ']'}};

    char shape4_4[3][4] =
        {
            {' ', ' ', '[', ']'},
            {'[', ']', '[', ']'},
            {'[', ']', ' ', ' '}};

    int kolanbiabiroon = 1;

    while (ShapeNum == 1 && kolanbiabiroon == 1)
    {
        int biabiroon;

        switch (*RotateStatus)
        {
        case 1:
        {
            biabiroon = 1;

            while (biabiroon == 1 &&
                   (ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' ') &&
                   (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                   (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                   (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' '))
            {

                ground[*a][(*b) + 4] = ' ';
                ground[*a][(*b) + 5] = ' ';
                ground[*a][(*b) - 2] = ' ';
                ground[*a][(*b) - 1] = ' ';
                ground[*a][(*b) + 0] = ' ';
                ground[*a][(*b) + 1] = ' ';
                ground[*a][(*b) + 2] = ' ';
                ground[*a][(*b) + 3] = ' ';

                for (int i = ((*a) + 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 6); j++)
                    {
                        ground[i][j] = shape1_1[i - (*a) - 1][j - (*b) + 2];
                    }
                }

                (*a) = (*a) + 1;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' ') &&
                      (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                      (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                      (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 3][*b] == ' ') && (ground[(*a) + 3][(*b) + 1] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 2:
        {
            biabiroon = 1;

            while (biabiroon == 1 &&
                   (ground[(*a) + 3][*b] == ' ') && (ground[(*a) + 3][(*b) + 1] == ' '))
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';

                for (int i = (*a); i < ((*a) + 4); i++)
                {
                    for (int j = (*b); j < ((*b) + 2); j++)
                    {
                        ground[i][j] = shape1_2[i - (*a)][j - (*b)];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 3][*b] == ' ') && (ground[(*a) + 3][(*b) + 1] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (
                !((ground[*a + 1][(*b) - 4] == ' ') && (ground[*a + 1][(*b) - 3] == ' ') &&
                  (ground[*a + 1][(*b) - 2] == ' ') && (ground[*a + 1][(*b) - 1] == ' ') &&
                  (ground[*a + 1][(*b) + 0] == ' ') && (ground[*a + 1][(*b) + 1] == ' ') &&
                  (ground[*a + 1][(*b) + 2] == ' ') && (ground[*a + 1][(*b) + 3] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 3:
        {
            biabiroon = 1;

            while (biabiroon == 1 &&
                   (ground[*a + 1][(*b) - 4] == ' ') && (ground[*a + 1][(*b) - 3] == ' ') &&
                   (ground[*a + 1][(*b) - 2] == ' ') && (ground[*a + 1][(*b) - 1] == ' ') &&
                   (ground[*a + 1][(*b) + 0] == ' ') && (ground[*a + 1][(*b) + 1] == ' ') &&
                   (ground[*a + 1][(*b) + 2] == ' ') && (ground[*a + 1][(*b) + 3] == ' '))
            {

                ground[*a][(*b) - 4] = ' ';
                ground[*a][(*b) - 3] = ' ';
                ground[*a][(*b) - 2] = ' ';
                ground[*a][(*b) - 1] = ' ';
                ground[*a][(*b) + 0] = ' ';
                ground[*a][(*b) + 1] = ' ';
                ground[*a][(*b) + 2] = ' ';
                ground[*a][(*b) + 3] = ' ';

                for (int i = ((*a) + 1); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 4); j < ((*b) + 4); j++)
                    {
                        ground[i][j] = shape1_3[i - *a - 1][j - (*b) + 4];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (
                    !((ground[*a + 1][(*b) - 4] == ' ') && (ground[*a + 1][(*b) - 3] == ' ') &&
                      (ground[*a + 1][(*b) - 2] == ' ') && (ground[*a + 1][(*b) - 1] == ' ') &&
                      (ground[*a + 1][(*b) + 0] == ' ') && (ground[*a + 1][(*b) + 1] == ' ') &&
                      (ground[*a + 1][(*b) + 2] == ' ') && (ground[*a + 1][(*b) + 3] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[*a + 2][*b] == ' ') && (ground[*a + 2][*b + 1] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 4:
        {
            biabiroon = 1;

            while (biabiroon == 1 &&
                   (ground[*a + 2][*b] == ' ') && (ground[*a + 2][*b + 1] == ' '))
            {
                ground[*a - 2][((*b))] = ' ';
                ground[*a - 2][((*b)) + 1] = ' ';

                for (int i = (*a - 1); i < (*a + 3); i++)
                {
                    for (int j = (*b); j < ((*b) + 2); j++)
                    {
                        ground[i][j] = shape1_4[i - (*a) + 1][j - (*b)];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[*a + 2][*b] == ' ') && (ground[*a + 2][*b + 1] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 1][(*b) + 4] == ' ') && (ground[(*a) + 1][(*b) + 5] == ' ') &&
                  (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                  (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                  (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;
        }
    }

    if (ShapeNum == 2)
    {
        while ((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
               (ground[(*a) + 2][(*b) + 3] == ' ') && (ground[(*a) + 2][(*b) + 2] == ' '))
        {
            ground[(*a)][(*b) + 0] = ' ';
            ground[(*a)][(*b) + 1] = ' ';
            ground[(*a)][(*b) + 2] = ' ';
            ground[(*a)][(*b) + 3] = ' ';

            for (int i = ((*a) + 1); i < ((*a) + 3); i++)
            {
                for (int j = (*b); j < ((*b) + 4); j++)
                {
                    ground[i][j] = shape2_1[i - (*a) - 1][j - (*b)];
                }
            }

            (*a)++;

            Sleep(*speed);

            printer(score, ground, NextShapeNum);
            int biabiroon = 1;
            receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
        }
    }

    kolanbiabiroon = 1;

    while (ShapeNum == 3 && kolanbiabiroon == 1)
    {
        int biabiroon;

        switch (*RotateStatus)
        {
        case 1:
        {
            biabiroon = 1;

            while ((ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                   (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                   (ground[(*a) + 1][(*b) - 1] == ' ') && (ground[(*a) + 1][(*b) - 2] == ' ') && biabiroon == 1)
            {

                ground[(*a) + 0][(*b) - 1] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) - 1][(*b) + 0] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape3_1[i - (*a)][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape3_1[i - (*a)][j - (*b) + 2];
                    }
                }

                (*a)++;
                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                      (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                      (ground[(*a) + 1][(*b) - 1] == ' ') && (ground[(*a) + 1][(*b) - 2] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                  (ground[(*a) + 1][(*b) + 3] == ' ') && (ground[(*a) + 1][(*b) + 2] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 2:
        {
            biabiroon = 1;

            while ((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                   (ground[(*a) + 1][(*b) + 3] == ' ') && (ground[(*a) + 1][(*b) + 2] == ' ') && biabiroon == 1)
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) + 0][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';

                for (int i = (*a); i < ((*a) + 3); i++)
                {
                    for (int j = (*b); j < ((*b) + 4); j++)
                    {
                        if ((shape3_2[i - (*a)][j - (*b)]) != ' ')
                            ground[i][j] = shape3_2[i - (*a)][j - (*b)];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                      (ground[(*a) + 1][(*b) + 3] == ' ') && (ground[(*a) + 1][(*b) + 2] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                  (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                  (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 3:
        {
            biabiroon = 1;

            while ((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                   (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                   (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') && biabiroon == 1)
            {

                ground[(*a)][(*b) - 2] = ' ';
                ground[(*a)][(*b) - 1] = ' ';
                ground[(*a)][(*b) + 0] = ' ';
                ground[(*a)][(*b) + 1] = ' ';
                ground[(*a)][(*b) + 2] = ' ';
                ground[(*a)][(*b) + 3] = ' ';

                for (int i = ((*a) + 1); i < ((*a) + 3); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape3_3[i - (*a) - 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape3_3[i - (*a) - 1][j - (*b) + 2];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                      (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                      (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                  (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 4:
        {
            biabiroon = 1;

            while ((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                   (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') && biabiroon == 1)
            {

                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) - 0][(*b) - 2] = ' ';
                ground[(*a) - 0][(*b) - 1] = ' ';

                for (int i = (*a); i < ((*a) + 3); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 2); j++)
                    {
                        if ((shape3_4[i - (*a)][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape3_4[i - (*a)][j - (*b) + 2];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                      (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                  (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                  (ground[(*a) + 1][(*b) - 1] == ' ') && (ground[(*a) + 1][(*b) - 2] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;
        }
    }

    kolanbiabiroon = 1;

    while (ShapeNum == 4 && kolanbiabiroon == 1)
    {
        int biabiroon;

        switch (*RotateStatus)
        {
        case 1:
        {
            biabiroon = 1;

            while ((ground[(*a) + 2][(*b) + 2] == ' ') && (ground[(*a) + 2][(*b) + 3] == ' ') &&
                   (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                   (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') && biabiroon == 1)
            {
                ground[(*a) + 1][(*b) + 3] = ' ';
                ground[(*a) + 1][(*b) + 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';

                for (int i = ((*a) + 1); i < ((*a) + 3); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape4_1[i - (*a) - 1][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_1[i - (*a) - 1][j - (*b) + 2];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 2][(*b) + 2] == ' ') && (ground[(*a) + 2][(*b) + 3] == ' ') &&
                      (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                      (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                  (ground[(*a) + 2][(*b) - 2] == ' ') && (ground[(*a) + 2][(*b) - 1] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 2:
        {
            biabiroon = 1;

            while ((ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                   (ground[(*a) + 2][(*b) - 2] == ' ') && (ground[(*a) + 2][(*b) - 1] == ' ') && biabiroon == 1)
            {
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) - 2] = ' ';
                ground[(*a) + 0][(*b) - 1] = ' ';

                for (int i = (*a); i < ((*a) + 3); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 2); j++)
                    {
                        if ((shape4_2[i - (*a)][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_2[i - (*a)][j - (*b) + 2];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                      (ground[(*a) + 2][(*b) - 2] == ' ') && (ground[(*a) + 2][(*b) - 1] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                  (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                  (ground[(*a) + 0][(*b) - 1] == ' ') && (ground[(*a) + 0][(*b) - 2] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 3:
        {
            biabiroon = 1;

            while ((ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                   (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                   (ground[(*a) + 0][(*b) - 1] == ' ') && (ground[(*a) + 0][(*b) - 2] == ' ') && biabiroon == 1)
            {
                ground[(*a) + 0][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 2] = ' ';
                ground[(*a) - 1][(*b) + 1] = ' ';
                ground[(*a) - 1][(*b) + 0] = ' ';
                ground[(*a) - 1][(*b) - 2] = ' ';
                ground[(*a) - 1][(*b) - 1] = ' ';

                for (int i = (*a); i < ((*a) + 2); i++)
                {
                    for (int j = ((*b) - 2); j < ((*b) + 4); j++)
                    {
                        if ((shape4_3[i - (*a)][j - (*b) + 2]) != ' ')
                            ground[i][j] = shape4_3[i - (*a)][j - (*b) + 2];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') &&
                      (ground[(*a) + 1][(*b) + 0] == ' ') && (ground[(*a) + 1][(*b) + 1] == ' ') &&
                      (ground[(*a) + 0][(*b) - 1] == ' ') && (ground[(*a) + 0][(*b) - 2] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                  (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        break;

        case 4:
        {
            biabiroon = 1;

            while ((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                   (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ') && biabiroon == 1)
            {

                ground[(*a) - 1][(*b) + 2] = ' ';
                ground[(*a) - 1][(*b) + 3] = ' ';
                ground[(*a) + 0][(*b) + 0] = ' ';
                ground[(*a) + 0][(*b) + 1] = ' ';

                for (int i = (*a); i < ((*a) + 3); i++)
                {
                    for (int j = (*b); j < ((*b) + 4); j++)
                    {
                        if ((shape4_4[i - (*a)][j - (*b)]) != ' ')
                            ground[i][j] = shape4_4[i - (*a)][j - (*b)];
                    }
                }

                (*a)++;

                Sleep(*speed);

                printer(score, ground, NextShapeNum);

                if (!((ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ') &&
                      (ground[(*a) + 1][(*b) + 2] == ' ') && (ground[(*a) + 1][(*b) + 3] == ' ')))
                {
                    kolanbiabiroon = 0;
                }

                receiver(speed, ShapeNum, RotateStatus, ground, a, b, score, &biabiroon, NextShapeNum);
            }

            if (!((ground[(*a) + 2][(*b) + 2] == ' ') && (ground[(*a) + 2][(*b) + 3] == ' ') &&
                  (ground[(*a) + 1][(*b) - 2] == ' ') && (ground[(*a) + 1][(*b) - 1] == ' ') &&
                  (ground[(*a) + 2][(*b) + 0] == ' ') && (ground[(*a) + 2][(*b) + 1] == ' ')))
            {
                kolanbiabiroon = 0;
            }
        }
        }
    }
}
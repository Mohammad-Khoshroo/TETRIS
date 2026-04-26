#include "Begining.h"
#include "ExtFunction.h"
#include "ShapeFunctions.h"

int game()
{
    // PlayGround Array

        char ground[16][24] =
        {
            {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'|', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', '|'},
            {'-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-', '-'}};

    // Center of Shapes

    int center1_1[2] = {0, 11};
    int center1_2[2] = {1, 11};
    int center1_3[2] = {0, 13};
    int center1_4[2] = {2, 11};
    

    int center2_1[2] = {0, 11};


    int center3_1[2] = {1, 11};
    int center3_2[2] = {1, 11};
    int center3_3[2] = {0, 11};
    int center3_4[2] = {1, 11};


    int center4_1[2] = {0, 11};
    int center4_2[2] = {1, 13};
    int center4_3[2] = {1, 11};
    int center4_4[2] = {1, 11};

    //Variables

    int speed = 350;
    int score = 0;
    int ShapeNum = randombullshit(7);
    int RotateStatus = 1;
    int counter = 0;
    int NextShapeNum;    
    int NextShapeNum0= randombullshit(8);
 
    //throw first shape
    while (throwrshape(&speed, &score, ShapeNum, ground))
    {
        //check next shape
        if(counter != 0)
        {
        NextShapeNum = randombullshit(78);
        }
        else
        {
            NextShapeNum = NextShapeNum0;
        }

        //move shape 1 to down of game ground
        if (ShapeNum == 1)
        {
            if (RotateStatus == 1)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center1_1[0], &center1_1[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 2)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center1_2[0], &center1_2[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 3)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center1_3[0], &center1_3[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 4)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center1_4[0], &center1_4[1], &score);
                Scoring(ground, &score);
            }
        }
        //move shape 2 to down of game ground
        if (ShapeNum == 2)
        {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center2_1[0], &center2_1[1], &score);
                Scoring(ground, &score);
        }
        //move shape 3 to down of game ground
        if (ShapeNum == 3)
        {
            if (RotateStatus == 1)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center3_1[0], &center3_1[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 2)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center3_2[0], &center3_2[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 3)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center3_3[0], &center3_3[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 4)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center3_4[0], &center3_4[1], &score);
                Scoring(ground, &score);
            }
        }
        //move shape 4 to down of game ground
        if (ShapeNum == 4)
        {
           if (RotateStatus == 1)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center4_1[0], &center4_1[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 2)
            {
                move(&speed, NextShapeNum,ShapeNum, &RotateStatus, ground, &center4_2[0], &center4_2[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 3)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center4_3[0], &center4_3[1], &score);
                Scoring(ground, &score);
            }
            else if (RotateStatus == 4)
            {
                move(&speed, NextShapeNum, ShapeNum, &RotateStatus, ground, &center4_4[0], &center4_4[1], &score);
                Scoring(ground, &score);
            } 
        }
    // Refresh the centers
    center1_1[0] = 0; center1_1[1] = 11;
    center1_2[0] = 1; center1_2[1] = 11;
    center1_3[0] = 0; center1_3[1] = 13;
    center1_4[0] = 2; center1_4[1] = 11;
    center2_1[0] = 0; center2_1[1] = 11;
    center3_1[0] = 1; center3_1[1] = 11;
    center3_2[0] = 1; center3_2[1] = 11;
    center3_3[0] = 0; center3_3[1] = 11;
    center3_4[0] = 1; center3_4[1] = 11;
    center4_1[0] = 0; center4_1[1] = 11;
    center4_2[0] = 1; center4_2[1] = 13;
    center4_3[0] = 1; center4_3[1] = 11;
    center4_4[0] = 1; center4_4[1] = 11;
    
    //check next shape
    if (counter==0)
    {
        ShapeNum = NextShapeNum0;
    }
    else{
    ShapeNum = NextShapeNum;}
    RotateStatus = 1;
    counter ++;

    }

    //check game over or continue game 
    end(score);
    

    

}
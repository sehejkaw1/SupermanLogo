#include "graphics.h"
#include <conio.h>


#include <graphics.h>
#include <conio.h>

// Scale factor
float scale = 0.70;

// Draw a scaled polygon
void scaledFillPoly(int n, int points[])
{
    int scaledPoints[100];

    for (int i = 0; i < n * 2; i++)
    {
        scaledPoints[i] = points[i] * scale;
    }

    fillpoly(n, scaledPoints);
}

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // Black background
    setbkcolor(BLACK);
    cleardevice();

    // -----------------------------
    // RED SUPERMAN SHIELD
    // -----------------------------

    setcolor(RED);
    setfillstyle(SOLID_FILL, RED);

    int shield[] = {
        134,168,
        258,40,
        741,40,
        865,171,
        500,589,
        134,168
    };

    scaledFillPoly(6, shield);

    // -----------------------------
    // YELLOW TOP S SHAPE
    // -----------------------------

    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);

    int topS[] = {
        354,151,
        358,163,
        368,172,
        387,181,
        419,189,
        471,195,
        571,195,
        613,199,
        653,207,
        676,215,
        692,225,
        710,242,
        724,262,
        803,171,
        749,115,
        743,183,
        621,184,
        615,158,
        601,135,
        583,118,
        561,104,
        543,96,
        523,90,
        494,86,
        450,90,
        401,104,
        373,120,
        361,132
    };

    scaledFillPoly(26, topS);

    // -----------------------------
    // MIDDLE S SHAPE
    // -----------------------------

    int middleS[] = {
        300,291,
        354,352,
        367,345,
        389,340,
        419,339,
        433,341,
        455,347,
        475,356,
        500,375,
        546,375,
        602,369,
        627,360,
        638,350,
        642,343,
        638,337,
        628,332,
        579,321,
        506,313,
        380,304
    };

    scaledFillPoly(19, middleS);

    // -----------------------------
    // BOTTOM TRIANGLE
    // -----------------------------

    int bottom[] = {
        421,429,
        499,519,
        576,431,
        527,438,
        475,438,
        440,434
    };

    scaledFillPoly(6, bottom);

    // -----------------------------
    // LEFT YELLOW DETAIL
    // -----------------------------

    int left[] = {
        324,85,
        276,86,
        196,170,
        234,215,
        244,172,
        263,137,
        295,104
    };

    scaledFillPoly(7, left);

    // -----------------------------
    // SMALL TOP TRIANGLE
    // -----------------------------

    int small[] = {
        626,85,
        643,104,
        649,97,
        653,85
    };

    scaledFillPoly(4, small);

    // Wait for key press
    getch();

    closegraph();

    return 0;
}

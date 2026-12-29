
#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    // Face
    circle(250, 200, 100);

    // Eyes
    circle(215, 170, 10);
    circle(285, 170, 10);

    // Smile
    arc(250, 210, 200, 340, 50);

    getch();
    closegraph();
}

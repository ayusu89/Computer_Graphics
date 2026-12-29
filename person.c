
#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    // Head
    circle(250, 100, 40);

    // Eyes
    circle(235, 90, 3);
    circle(265, 90, 3);

    // Smile
    arc(250, 110, 200, 340, 20);

    // Body
    line(250, 140, 250, 280);

    // Hands
    line(250, 180, 180, 230);
    line(250, 180, 320, 230);

    // Legs
    line(250, 280, 190, 370);
    line(250, 280, 310, 370);

    getch();
    closegraph();
}

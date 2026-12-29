
#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void boundaryfill(int x, int y, int fill, int boundary)
{
    int current;

    current = getpixel(x, y);

    if (current != boundary && current != fill)
    {
        putpixel(x, y, fill);

        boundaryfill(x + 1, y, fill, boundary);
        boundaryfill(x - 1, y, fill, boundary);
        boundaryfill(x, y + 1, fill, boundary);
        boundaryfill(x, y - 1, fill, boundary);
    }
}

void main()
{
    int gd = DETECT, gm;

    clrscr();

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    // Draw circle
    setcolor(WHITE);
    circle(250, 200, 100);

    // Fill circle
    boundaryfill(250, 200, RED, WHITE);

    getch();
    closegraph();
}

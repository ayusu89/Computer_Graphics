
#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void main()
{
    int gd = DETECT, gm;
    int x1, y1, x2, y2;
    int dx, dy, p, x, y;

    clrscr();

    printf("Enter starting point (x1,y1): ");
    scanf("%d%d", &x1, &y1);

    printf("Enter ending point (x2,y2): ");
    scanf("%d%d", &x2, &y2);

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    dx = x2 - x1;
    dy = y2 - y1;

    p = 2 * dy - dx;

    x = x1;
    y = y1;

    while (x <= x2)
    {
        putpixel(x, y, WHITE);

        x++;

        if (p < 0)
        {
            p = p + 2 * dy;
        }
        else
        {
            y++;
            p = p + 2 * dy - 2 * dx;
        }
    }

    getch();
    closegraph();
}

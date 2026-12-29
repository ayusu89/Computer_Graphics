
#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void main()
{
    int gd = DETECT, gm;
    int xc, yc, r;
    int x, y, p;

    clrscr();

    printf("Enter center coordinates: ");
    scanf("%d%d", &xc, &yc);

    printf("Enter radius: ");
    scanf("%d", &r);

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    x = 0;
    y = r;
    p = 1 - r;

    while (x <= y)
    {
        putpixel(xc+x, yc+y, WHITE);
        putpixel(xc-x, yc+y, WHITE);
        putpixel(xc+x, yc-y, WHITE);
        putpixel(xc-x, yc-y, WHITE);
        putpixel(xc+y, yc+x, WHITE);
        putpixel(xc-y, yc+x, WHITE);
        putpixel(xc+y, yc-x, WHITE);
        putpixel(xc-y, yc-x, WHITE);

        x++;

        if (p < 0)
        {
            p = p + 2*x + 1;
        }
        else
        {
            y--;
            p = p + 2*x + 1 - 2*y;
        }
    }

    getch();
    closegraph();
}

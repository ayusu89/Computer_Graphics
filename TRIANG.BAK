
#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void boundaryFill(int x, int y, int fillColor, int boundaryColor)
{
    int currentColor;

    currentColor = getpixel(x, y);

    if (currentColor != boundaryColor && currentColor != fillColor)
    {
	delay(20);
	putpixel(x, y, fillColor);

	boundaryFill(x + 1, y, fillColor, boundaryColor);
	boundaryFill(x - 1, y, fillColor, boundaryColor);
	boundaryFill(x, y + 1, fillColor, boundaryColor);
	boundaryFill(x, y - 1, fillColor, boundaryColor);
    }
}

void main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Drawing triangle
    line(50, 50, 50, 80);
    line(50, 50, 80, 50);
    line(50, 80, 80, 50);

    // Applying boundary fill
    boundaryFill(60, 60, RED, WHITE);

    getch();

    closegraph();
}

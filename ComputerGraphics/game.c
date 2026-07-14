#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void drawHouse()
{
    rectangle(200, 200, 300, 300);
    line(200, 200, 250, 150);
    line(250, 150, 300, 200);
    rectangle(230, 250, 270, 300);
}

void drawCharacter(int x, int y)
{
    setcolor(WHITE);
    circle(x, y, 10);
    line(x, y + 10, x, y + 30);
    line(x, y + 30, x - 10, y + 40);
    line(x, y + 30, x + 10, y + 40);
    line(x, y + 15, x - 10, y + 20);
    line(x, y + 15, x + 10, y + 20);
}

void clearCharacter(int x, int y)
{
    setcolor(BLACK);
    circle(x, y, 10);
    line(x, y + 10, x, y + 30);
    line(x, y + 30, x - 10, y + 40);
    line(x, y + 30, x + 10, y + 40);
    line(x, y + 15, x - 10, y + 20);
    line(x, y + 15, x + 10, y + 20);
}

int main()
{
    int gd = DETECT, gm;
    int x = 100, y = 250;
    int key;
    int maxX, maxY, goalX, goalY;

    initgraph(&gd, &gm, "C:\\Turboc3\\bgi");   // must come first

    maxX = getmaxx();                          // now these are valid
    maxY = getmaxy();
    goalX = maxX - 40;
    goalY = maxY - 40;

    drawHouse();

    setcolor(GREEN);
    circle(goalX, goalY, 20);
    outtextxy(goalX - 18, goalY + 25, "GOAL");

    drawCharacter(x, y);

    while (1)
    {
        if (kbhit())
        {
            key = getch();

            // Arrow keys send 0 (or 224) first, then the real code
            if (key == 0 || key == 224)
                key = getch();
            else
                continue; // ignore ordinary keys

            clearCharacter(x, y);

            if (key == 72) y -= 10;  // Up
            if (key == 80) y += 10;  // Down
            if (key == 75) x -= 10;  // Left
            if (key == 77) x += 10;  // Right

            if (x < 10) x = 10;
            if (x > maxX - 10) x = maxX - 10;
            if (y < 10) y = 10;
            if (y > maxY - 40) y = maxY - 40;

            drawCharacter(x, y);

            if (x > 200 && x < 300 && y > 200 && y < 300)
            {
                setcolor(RED);
                outtextxy(maxX / 2 - 60, maxY / 2, "GAME OVER!!!!!");
                break;
            }

            if (x > goalX - 20 && x < goalX + 20 &&
                y > goalY - 20 && y < goalY + 20)
            {
                setcolor(GREEN);
                outtextxy(maxX / 2 - 40, maxY / 2, "YOU WON!");
                break;
            }
        }
    }

    getch();
    delay(200);
    closegraph();
    return 0;
}

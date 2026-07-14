#include<stdio.h>
#include<graphics.h>
#include<math.h>
void main()
{
	int gd=DETECT, gm;
	int left=10, top=100, right=50, bottom=150, depth=20;
	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
	bar3d(left, top, right, bottom, depth, 1);
	getch();
	bar3d(left*2, top*2, right*2, bottom*2, depth*2, 1);
	getch();
	closegraph();
}

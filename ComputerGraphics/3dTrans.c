#include<stdio.h>
#include<graphics.h>
#include<math.h>
void main()
{
	int gd=DETECT, gm;
	int tx=100, ty=120, left=50, top=200, right=150, bottom=300, depth=50;
	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
	bar3d(left, top, right, bottom, depth, 1);
	getch();
	bar3d(left+tx, top+ty, right+tx, bottom+ty, depth, 1);
	getch();
	closegraph();
}

#include<stdio.h>
#include<graphics.h>
#include<math.h>

void main(){
	int gd = DETECT, gm;
	int x1 = 50, y1 = 50, x2 = 100, y2 = 50, x3 = 100, y3 = 100, x4 = 50, y4 = 100;
	int x10, y10, x20, y20, x30, y30, x40, y40;
	int shx = 2, shy = 2;
	
	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

	//original
	line(x1, y1, x2, y2);
	line(x2, y2, x3, y3);
	line(x3, y3, x4, y4);
	line(x4, y4, x1, y1);
	getch(); 
	
	//shear along x-axis
	setcolor(2);
	x10 = x1 + shx*y1;
	x20 = x2 + shx*y2;
	x30 = x3 + shx*y3;
	x40 = x4 + shx*y4;
	line(x10, y1, x20, y2);
	line(x20, y2, x30, y3);
	line(x30, y3, x40, y4);
	line(x40, y4, x10, y1);
	getch(); 
	
	//shear along y-axis
	setcolor(4);
	y10 = shy*x1 + y1;
	y20 = shy*x2 + y2;
	y30 = shy*x3 + y3;
	y40 = shy*x4 + y4;
	line(x1, y10, x2, y20);
	line(x2, y20, x3, y30);
	line(x3, y30, x4, y40);
	line(x4, y40, x1, y10);
	getch(); 
	closegraph();	
}

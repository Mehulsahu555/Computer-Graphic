#include <graphics.h> 
#include <conio.h> 
#include <stdio.h> 
 
	void drawPoints(int xc, int yc, int x, int y){ 
	putpixel(xc + x, yc + y, WHITE);
 	putpixel(xc - x, yc + y, WHITE); 
	putpixel(xc + x, yc - y, WHITE); 
	putpixel(xc - x, yc - y, WHITE); 
	putpixel(xc + y, yc + x, WHITE); 
	putpixel(xc - y, yc + x, WHITE); 
	putpixel(xc + y, yc - x, WHITE); 
	putpixel(xc - y, yc - x, WHITE); 
} 
	int main(){ 
	int gd = DETECT, gm; 
	int xc, yc, r; 
	printf("Enter center (xc, yc): "); 
	scanf("%d %d", &xc, &yc); 
	printf("Enter radius r: "); 
	scanf("%d", &r); 
	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI"); 
	int x = 0; int y = r; 
	int d = 3 - 2 * r; 
	while (x <= y){ 
		drawPoints(xc, yc, x, y); 
			x++; 
		if (d < 0) 
			d = d + (4 * x) + 6;
		 else{ 
			y--; 
			d = d + 4 * (x - y) + 10; 
	} 
} 
 getch();
 closegraph();
 return 0; 
} 

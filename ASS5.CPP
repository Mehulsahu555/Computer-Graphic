#include <graphics.h>  
#include <conio.h>  
#include <stdio.h>  
  
void plotEllipsePoints(int xc, int yc, int x, int y){  
     	putpixel(xc + x, yc + y, WHITE);      
	putpixel(xc - x, yc + y, WHITE);      
	putpixel(xc + x, yc - y, WHITE);  
     	putpixel(xc - x, yc - y, WHITE);  
}  
void midpointEllipse(int xc, int yc, int a, int b){      
	int x = 0;      
	int y = b;  
     	long a2 = a * a;      
	long b2 = b * b;  
     	long dx = 2 * b2 * x;      
	long dy = 2 * a2 * y;  
       	long p2;
      /* Region 1 */       
	long p1 = b2 - (a2 * b) + (a2 / 4);  
     	while (dx < dy){  
  	 	plotEllipsePoints(xc, yc, x, y);   
  	 	x++;  
  	 	dx = dx + (2 * b2);  
  	 if (p1 < 0){  
  	     p1 = p1 + dx + b2;  
  	 }    
	else{  
  	     	y--;   	     
		dy = dy - (2 * a2);  
  	     	p1 = p1 + dx - dy + b2;  
  	 }  
     }  
  
     /* Region 2 */       
	p2 = (b2 * (x + 0.5) * (x + 0.5)) + (a2 * (y - 1) * (y - 1)) - (a2 * b2);  
  	while (y > 0){  
  	  	plotEllipsePoints(xc, yc, x, y);  
  		y--;    	  
		dy = dy - (2 * a2);  
  	  if (p2 > 0){  
  	      p2 = p2 + a2 - dy;
    	  }
     	else{  
		x++;
		dx = dx + (2 * b2);    	     
		p2 = p2 + dx - dy + a2;    	  
	}  
     }  
}  
  
	int main(){  
    	int gd = DETECT, gm;      
	int xc, yc, a, b;  
  	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");  
  	printf("Enter center of ellipse (xc yc):");     
	scanf("%d %d", &xc, &yc);  
    	printf("Enter radius for axis x:");      
	scanf("%d", &a);  
    	printf("Enter radius for axis y:");      
	scanf("%d", &b);  
    	midpointEllipse(xc, yc, a, b);  
	getch();     
	closegraph();     
	return 0;  
}   

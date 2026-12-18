#include <graphics.h>  
#include <conio.h>  
#include <stdio.h>  
  
void drawCirclePoint( int xc, int yc, int x, int y){   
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
	int gd = DETECT , gm;
    	int xc, yc,x,y, r,p;    
	initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    	printf("enter center (xc, yc): ");
  	scanf("%d%d", &xc, &yc);
    	printf("enter radius r: ");
    	scanf("%d", &r);  
   	x = 0;
    	y = r;    
	p = 1 - r;
    	while(x <= y) {  
      		drawCirclePoint(xc, yc, x, y);
        	x++;
       if (p < 0){
       		p = p + 2 * x + 1;
    	else{   
    		y--;
       		p = p + 2 * (x - y) + 1;
		}
   }  
}  
  
 getch();
 closegraph();
 return 0;  
}  

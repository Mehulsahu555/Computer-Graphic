#include <graphics.h> 
#include <stdio.h> 
#include<conio.h> 
 
float xmin = 100, ymin  = 100, ymax = 300, xmax = 300; 
 
void liangBarsky(float x1, float y1, float x2, float y2) 
{ 
   float dx = x2-x1; 
   float dy = y2-y1 ; 
 
   float p[4],q[4];    
   float u1 = 0.0,u2 = 1.0; 
   float r;    
   int i; 
 
   p[0] = -dx;  
   q[0]=x1 - xmin;    
   p[1] = dx;  
   q[1]=xmax - x1;    
   p[2] = -dy; 
   q[2]=y1-ymin; 
   p[3]=dy;  
   q[3]=ymax-y1; 
 
   for (i=0;i<4;i++){    
		if(p[i]==0){      
			if(q[i]<0){ 
     				return; 
 
   } 
   else 
   {      
	r = q[i] / p[i]; 
 
     	if (p[i]<0) 
     { 
       if (r>u2) return; 
       else if (r>u1) u1=r; 
     }      
	else{      
		if(r<u1) return; 
     		else if (r<u2) u2=r; 
     } 
   } 
} 
  float cx1 = x1 + u1 * dx;   
  float cy1 = y1 + u1 * dy;   
  float cx2 = x1 + u2 *dx; 
  float cy2 = y1 + u2 * dy; 
 
 
  setcolor(GREEN); 
  line(cx1,cy1,cx2,cy2); 
 } 
} 
 
int main()
{    
	int gd = DETECT,gm; 
   	initgraph(&gd ,&gm,"C:\\TURBOC3\\BGI"); 
 
 
   	rectangle(xmin,ymin,ymax,xmax); 
 
   	setcolor(RED);    
	line(50,200,350,250); 
   	liangBarsky(50,200,350,250); 
 
   	getch();    
	closegraph();    
	return 0 ; 
}  

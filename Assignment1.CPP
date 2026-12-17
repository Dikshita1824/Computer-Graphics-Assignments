#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<math.h>
void main(){
	int gm,gd=DETECT;
	float x1,y1,x2,y2,dx,dy,steps,x,y,xinc,yinc;
	int i;
	initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
	printf("Enter the 1st coordinate of line(x1,y1):");
	scanf("%f %f", &x1,&y1);
	printf("Enter the 2nd coordinate of line(x2,y2):");
	scanf("%f %f", &x2,&y2);
	dx=x2-x1;
	dy=y2-y1;
	if((dx)>=(dy))
		steps=(dx);
	else
		steps=(dy);
	xinc=dx/steps;
	yinc=dy/steps;
	x=x1;
	y=y1;
	putpixel(x,y,WHITE);
	for(i=1;i<=steps;i++){
		x=x+xinc;
		y=y+yinc;
		putpixel(x,y,WHITE);
	}
getchar();
getch();
closegraph();
}

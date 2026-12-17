#include<stdio.h>
#include<conio.h>
#include<graphics.h>
int xc,yc,x,y,r,p;
int gm,gd=DETECT;
void putpixel(int x , int y){
	 putpixel(xc+x,yc+y,RED);
	 putpixel(xc+x,yc-y,RED);
	 putpixel(xc-x,yc+y,RED);
	 putpixel(xc-x,yc-y,RED);
	 putpixel(xc+y,yc+x,RED);
	 putpixel(xc+y,yc-x,RED);
	 putpixel(xc-y,yc+x,RED);
	 putpixel(xc-y,yc-x,RED);
}
void main(){
	initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
	printf("Enter the center coordinate of the circle : \n");
	scanf("%d %d", &xc,&yc);
	printf("Enter the radius of the circle : \n");
	scanf("%d",&r);
	x=0;
	y=r;
	putpixel(x,y);
	p=1-r;
	while(x<y){
		if(p<0){
		     x=x+1;
		     y=y;
		     p=p+2+4*x;
	    }
	else{
	      x=x+1;
	      y=y-1;
	      p=p+2+4*x-4*y;
	}
	      putpixel(x,y);
}
getch();
}

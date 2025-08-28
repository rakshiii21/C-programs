#include <stdio.h>
int main()
{
	int x1,x2,x3,y1,y2,y3;
	printf ("enter coordinates of points:");
	scanf ("%d %d",&x1,&y1);
	scanf ("%d %d",&x2,&y2);
	scanf ("%d %d",&x3,&y3);
	if ((y2-y1/x2-x1)==(y3-y2/x3-x2))
	{
		printf ("points are collinear");
	}
	else 
	{
		printf ("points are not collinear");
	}
	return 0;
}

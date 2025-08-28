#include <stdio.h>
int main()
{
	int x,y;
	printf ("enter value of x:");
	scanf ("%d",&x);
	printf ("enter value of y:");
	scanf ("%d",&y);
	x>=y;
	x<=y;
	x==y;
	x!=y;
	x>y;
	x<y;
	printf ("result of \n>= %d \n<= %d \n== %d \n!= %d \n> %d \n< %d",x>=y,x<=y,x==y,x!=y,x>y,x<y);
	return 0;
}

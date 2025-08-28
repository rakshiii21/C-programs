#include <stdio.h>
int main()
{
	int D,Y,M,R;
	printf ("input no. of days:");
	scanf ("%d",&D);
	Y=D/360;
	M=D/30;
	R=D%360;
	printf ("no. of years= %d , no. of months= %d and no. of remaining days= %d",Y,M,R);
	return 0;
}

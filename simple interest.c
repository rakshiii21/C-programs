#include <stdio.h>
int main()
{
	int p,r,t,SI;
	printf ("input p:");
	scanf ("%d",&p);
	printf ("input r:");
	scanf ("%d",&r);
	printf ("input t:");
	scanf ("%d",&t);
	SI= (p*r*t)/100;
	printf ("your simple interest is %d",SI);
	return 0;
}

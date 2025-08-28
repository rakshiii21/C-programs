#include <stdio.h>
int main()
{
	int Y;
	printf ("enter year");
	scanf ("%d",&Y);
	if ((Y%4==0))
	{
		if (Y%100!=0)
		{
			printf ("leap year");
		}
		else if ((Y%400==0))
		{
			printf ("leap year");
		}
		else 
		{
			printf ("not leap year");
		}
	}
	else
	{
		printf ("not leap year");
	}
	return 0;
}

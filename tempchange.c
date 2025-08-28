#include <stdio.h>
int main()
{
	float C,F;
	printf ("enter temperature in degree celcius:");
	scanf ("%f",&C);
	F=(9*C/5)+32;
	printf ("temperature in degree farhenheit is: %f",F);
	return 0;
}

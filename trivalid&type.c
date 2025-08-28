#include <stdio.h>
int main()
{
	int s1,s2,s3;
	printf ("enter measurement of sides:");
	scanf ("%d %d %d",&s1,&s2,&s3);
	if ((s1+s2>s3)&&(s2+s3>s1)&&(s3+s1>s2))
	{
		printf ("valid triangle \n");
		if ((s1==s2)&&(s2==s3)&&(s3==s1))		
		{
			printf ("triangle is equilateral");
		}
		else if ((s1==s2)||(s2==s3)||(s3==s1))
		{
			printf ("triangle is isosceles");
		}
		else if ((s1!=s2)&&(s2!=s3)&&(s3!=s1))
		{
			printf ("triangle is scalen");
		}
	}
	else
	{
		printf ("not valid triangle");
	}
	return 0;
}

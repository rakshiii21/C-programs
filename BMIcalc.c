#include <stdio.h>
int main()
{
	float W,H,BMI;
	printf ("enter weight in kgs and height in meters: ");
	scanf ("%f %f",&W,&H);
	BMI= W/(H*H);
	printf ("your BMI is %f \n",BMI);
	if (BMI<15)
		printf ("starving");
	else if ((BMI>=15.1)&&(BMI<=17.5))
	printf ("anorexic");
	else if ((BMI>=17.6)&&(BMI<=18.5))
	printf ("underweight");
	else if ((BMI>=18.6)&&(BMI<=24.9))
	printf ("ideal BMI");
	else if ((BMI>=25)&&(BMI<=25.9))
	printf ("overweight");
	else if ((BMI>=30)&&(BMI<=39.9))
	printf ("obese");
	else if ((BMI>=40))
	printf ("morbidly obese");
	return 0;
}

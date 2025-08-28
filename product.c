#include <stdio.h>
int main()
{
	int a,b,c,product,sum,difference,function,division;
	printf ("input a:");
	scanf ("%d",&a);
	printf ("input b:");
	scanf ("%d",&b);
	printf ("input c:");
	scanf ("%d",&c);
	product= a*b*c;
	sum= a+b+c;
	difference= a-b-c;
	function= (a+b)*c;
	division= a/b;
	printf ("a*b*c = %d \n a+b+c = %d \n a-b-c = %d \n (a+b)*c = %d \n a/b = %d",product,sum,difference,function,division);
	return 0;
}

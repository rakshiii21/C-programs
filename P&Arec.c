#include <stdio.h>
int main()
{
	int L,B,P,A;
	printf ("enter length of rectangle:");
	scanf ("%d",&L);
	printf ("enter breadth of rectangle:");
	scanf ("%d",&B);
	P=2*(L+B);
	A=L*B;
	printf ("perimeter of rectangle is: %d and area of rectangle is: %d",P,A);
	return 0;
}

/*to display following fibonasic series; 1 1 2 3 5...10th term*/
#include <stdio.h>
int main ()
{
	int a=1,b=1,x=1;
	do
	{
		printf("%d\t%d\t",a,b);
		a=a+b;
		b=a+b;
		x++;
	}while(x<=5);
	return 0;
}

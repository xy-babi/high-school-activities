//display the following series; 525 500 475...15th//
#include <stdio.h>
int main ()
{
	int x=1,a=525;
	while (x<=15)
	{
		printf("%d ",a);
		a=a-25;
		x++;
	}
	return 0;
}

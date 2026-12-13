//display the following series: 1,3,4,7...upto 15th term//
#include <stdio.h>
int main()
{
	int x,a=1;
	for(x=1;x<=15;x++)
	{
		printf("%d\t",a);
		a=a+3;
	}
	return 0;
}

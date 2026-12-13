/*display the factorial of input number*/
#include <stdio.h>
int main ()
{
	int i=1, n,a=1;
	printf("enter any number");
	scanf("%d",&n);
	do
	{
		a=a*i;
		i++;
	}while(i<=n);
	printf("factorial of the inputed number is=%d",a);
	return 0;
}

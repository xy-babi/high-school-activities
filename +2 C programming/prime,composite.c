/*to check wether the input number is prime or composite*/
#include <stdio.h>
int main ()
{
	int n,i,a=0;
	printf("enter any number");
	scanf("%d",&n);
	for (i=1;i<=n;i++)
	{
		if (n%i==0)
		{
		  a=a+1;
		}
	}
	if (a==2)
	{
		printf("it is prime number");
	}
	else
	{
		printf("it is composite");
	}
	return 0;
}


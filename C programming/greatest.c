//which is the greatest no.//
#include <stdio.h>
int main ()
{
	int a,b,c;
	printf("enter any three no.");
	scanf("%d%d%d",&a,&b,&c);
	if (a>b && a>c)
	{
		printf("a is the greatest no.");
	}
	else if (b>c)
	{
		printf("b is the greatest no.");
	}
	else
	{
		printf("c is the greatest no.");
	}
	return 0;
}

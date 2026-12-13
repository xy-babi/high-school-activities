/*to display sum of two inputed no.
1. without argument and return value*/
#include <stdio.h>
int sum();
int main()
{
	int s;
	s=sum();
	printf("sum=%d",s);
	return 0;
}
int sum()
{
	int a,b;
	printf("enter two no.");
	scanf("%d%d",&a,&b);
	return (a+b);
}

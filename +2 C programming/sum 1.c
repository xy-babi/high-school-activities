/*to display sum of two inputed no.
1. without argument and no return value*/
#include <stdio.h>
void sum();
int main()
{
	sum();
	return 0;
}
void sum()
{
	int a,b,s;
	printf("enter two no.");
	scanf("%d%d",&a,&b);
	s=a+b;
	printf("sum=%d",s);
}

/*to display sum of two inputed no.
1. with argument and no return value*/
#include <stdio.h>
void sum(int,int);
int main()
{
	int a,b;
	printf("enter two no.");
	scanf("%d%d",&a,&b);
	sum(a,b);
	return 0;
}
void sum(int a,int b)
{
	int s;
	s=a+b;
	printf("sum=%d",s);
}

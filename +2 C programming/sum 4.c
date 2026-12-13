/*to display sum of two inputed no.
1. with argument and return value*/
#include <stdio.h>
int sum(int,int);
int main()
{
	int a,b,s;
	printf("enter two no.");
	scanf("%d%d",&a,&b);
	s=sum(a,b);
	printf("sum=%d",s);
	return 0;
}
int sum(int a,int b)
{
	return(a+b);
}

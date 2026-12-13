#include <stdio.h>
void g(int,int, int);
int main()
{
	int a,b,c;
	printf("enter 1st,2nd & 3rd number");
	scanf("%d%d%d",&a,&b,&c);
	g(a,b,c);
	return 0;
}
void g(int a,int b,int c)
{
	if (a>b&&a>c)
	{
		printf("greatest number is= %d",a);
	}
	else if(b>c)
	{
		printf("greatest number is= %d",b);
	}
	else{
		printf("greatest number is= %d",c);
	}
}

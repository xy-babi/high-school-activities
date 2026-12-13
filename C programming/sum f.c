#include <stdio.h>
void sd();
int main()
{
	sd();
	return 0;
}
void sd()
{
	int a,b,s,d;
	printf("enter any two numbers");
	scanf("%d%d",&a,&b);
	s=a+b;
	d=a-b;
	printf("sum=%d",s);
	printf("\ndiffrence=%d",d);
}

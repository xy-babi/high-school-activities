//diplay first 10 natural number and their sum//
#include <stdio.h>
int main()
{
	int x,s;
	for (x=1;x<=10;x++);
	{
		printf("%d",x);
		s=s+x;
	}
	printf("sum = %d",s);
	return 0;
}

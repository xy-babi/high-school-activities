//check wether the input no. is odd or even//
#include <stdio.h>
int main ()
{
	int x;
	printf("enter any number");
	scanf("%d",&x);
	if (x%2==0)
	{
		printf("%d is a even no.",x);
	}
	else if (x%2==1)
	{
	     printf("%d is a odd no.",x);
     }
     return 0;
}

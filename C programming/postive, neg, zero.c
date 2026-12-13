//check wether the input no. is positive, negetive or zero//
#include <stdio.h>
int main()
{
	float x;
	printf("enter any number = \t");
	scanf("%f",&x);
	if (x>0)
	{
		printf("it is a positive number");
	}
	else if (x<0)
	{
		printf("it is a negetive no.");
	}
	else if (x==0)
	{
	     printf("it is a neutral no.");
     }
	return 0;
}

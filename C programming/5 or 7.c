//check wether the input number is divisible by 5 or 7 or not//
#include <stdio.h>
int main()
{
	int x;
	printf("enter any number= ");
	scanf("%d",&x);
	if (x%5==0)
	{
		printf("it is divisible by 5");
	}
	else if (x%7==0)
	{
		printf("it is divisible by 7");
	}
	else if (x%5!=0 && x%7!=0)
	{
		printf("it is not divisible by 5 and 7");
    }
	return 0;
}

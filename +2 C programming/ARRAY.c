//to input any 5numbers using array and display them in reverse order//
#include <stdio.h>
int main()
{
	int a[5],i;
	printf("enter any five numbers");
	for (i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("the numbers are=");
	for (i=4;i>=0;i--)
	{
		printf("%d\t",a[i]);
	}
	return 0;
}

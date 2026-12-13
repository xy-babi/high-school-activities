/to input 5number and display greatest among them//
#include <stdio.h>
int main()
{
	int a[5],i,g=a[0];
	printf("enter any five numbers");
	for (i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("greatest number is=");
	for (i=0;i<5;i++)
	{
		
			if(a[i]>g)
			{
				g=a[i];
			}
	}
		printf("%d",g);
	return 0;
}

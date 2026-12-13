/*to input two 2x4 matrix and display their sum*/
#include <stdio.h>
int main()
{
	int a[2][4],b[2][4],i;
	printf("enter any two 2x4 matrix");
	for(i=0;i<2;i++)
	{
		for (j=0;j<4;j++)
		{
			scanf("%d%d", &a[i][j],&b[i][j]);
		}
	}
	printf("the sum of the given matirx is=")
	for (i=0;i<2;i++)
	{
		for(j=0;j<4;j++)
		{
			printf("%d",a[i][j]+b[i][j]);
		}
	}
	return 0;
}

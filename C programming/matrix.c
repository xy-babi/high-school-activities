// to input 2x3two matrices and display their sum in matrix form//
#include <stdio.h>
int main()
{
	int a[2][3],b[2][3],i,j;
	printf("enter 2x3 two matrices");
	for (i=0;i<=2;i++)
	{
		for (j=0;j<3;j++)
		{
			scanf("%d%d",&a[i][j],&b[i][j]);
		}
	}
	printf("sum of the two matrices are=\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d\t",a[i][j]+b[2][3]);
		}
		printf("\n");
	}
	return 0;
}

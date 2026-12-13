/*to display;
5 4 3 2 1
5 4 3 2 
5 4 3 
5 4
5*/
#include <stdio.h>
int main()
{
	int x,y;
	for (x=1;x<=5;x++)
	{
		for (y=5;y>=x;y--)
		{
			printf("%d ",y);
		}
		printf("\n");
	}
}

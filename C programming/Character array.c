//input five names and display the//
#include <stdio.h>
#include <string.h>
int main()
{
	char name[5][20],i;
	printf("enter five names\n");
	for (i=0;i<5;i++)
	{
		scanf("%s",name[i]);
	}
	printf("those names are=\n");
	for (i=0;i<5;i++)
	{
		printf("%s\n",name[i]);
	}
	return 0;
}

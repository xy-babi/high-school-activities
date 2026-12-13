//to input book no., book name and price of 3books and display them in appropriate format//
#include <stdio.h>
struct book
{
	int sn,p;
	char n[10];
};
int main()
{
	struct book b[3];
	int i;
	for(i=0;i<3;i++)
	{
		printf("enter book no.");
		scanf("%d",&b[i].sn);
		printf("enter your b.name ");
		scanf("%s",b[i].n);
		printf("enter the price ");
		scanf("%d",&b[i].p);
	}
	printf("book no. book name\t price\n");
	for(i=0;i<3;i++)
	{
		printf("%d\t%s\t\t%d\n",b[i].sn,b[i].n,b[i].p);
	}
}

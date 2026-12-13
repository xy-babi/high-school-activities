//to input employee id,name and salary of 5employee's and display them//
#include <stdio.h>
struct emp
{
	int id;
	char n[10];
	float s;
};
int main()
{
	struct emp e[5];
	int i;
	for (i=0;i<5;i++)
	{
		printf("enter your id");
		scanf("%d",&e[i].id);
		printf("enter your name");
		scanf("%s",e[i].n);
		printf("enter your salary");
		scanf("%f",&e[i].s);
	}
	printf("id\tname\t\tsalary\n");
	for(i=0;i<5;i++)
	{
		printf("%d\t%s\t%.2f\n",e[i].id,e[i].n,e[i].s);
	}
return 0;
}

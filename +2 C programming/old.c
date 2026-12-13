//to input name and age of 5people and display the oldest among them//
#include <stdio.h>
struct people
{
	char n[10];
	int a;
};
int main()
{
	struct people p[5];
	int i,max=0;
	for(i=0;i<5;i++)
	{
		printf("enter your name");
		scanf("%s",p[i].n);
		printf("enter your age");
		scanf("%d",&p[i].a);
	}
	for(i=1;i<5;i++)
	{
	    
	     if(p[i].a>p[max].a)
	     {
	     	max=i;
		}
	}
	printf("the oldest person among them is\n%s%d",p[max].n,p[max].a);
	return 0;
}

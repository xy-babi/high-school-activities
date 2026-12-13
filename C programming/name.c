//to input name, marks of 3students and display them in ascending oder according to their name//
#include <stdio.h>
#include <string.h>
struct stu
{
	char n[10];
	int m;
};
int main()
{
	struct stu s[3],temp;
	int i,j;
	for(i=0;i<3;i++)
	{
		printf("name");
		scanf("%s",s[i].n);
		printf("marks");
		scanf("%d",&s[i].m);
	}
	for(i=0;i<3;i++)
	{
	    for(j=i+1;j<3;j++)
	    {
	    	   if(strcmp(s[i].n,s[j].n)>0)
	    	   { 
		      temp=s[i];
			 s[i]=s[j];
			 s[j]=temp;	 
		     }
	    }
	}
	printf("name\t marks\n");
	for(i=0;i<3;i++)
	{
		printf("%\t%d\n",s[i].n,s[i].m);
	}
	return 0;
}

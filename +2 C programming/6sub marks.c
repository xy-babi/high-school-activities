//to input 6sub marks and display total and percentage//
#include <stdio.h>
int main()
{
	int a[6],i,t=0,p;
	printf("enter the 6 sub marks");
	for(i=0;i<6;i++)
	{
		scanf("%d",&a[i]);
		t=t+a[i];
	}
	p=(t/600)*100;
	printf("total=%d\npercentage=%d",t,p);
	return 0;
}

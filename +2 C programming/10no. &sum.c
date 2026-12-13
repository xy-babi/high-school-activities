//to display 1st 10 natural no. and it's sum//
#include <stdio.h>
int main ()
{
	int x=1,s=0;
	while (x<=10)
	{
    	printf("%d\n",x);
    	s=s+x;
    	x=x+1;
}
printf("%d",s);
	return 0;
}

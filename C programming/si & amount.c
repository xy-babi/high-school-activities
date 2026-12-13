//input principle, time and rate and calculate simple interest and amount//
#include <stdio.h>
int main ()
{
	float p,t,r,si,a;
	printf("enter the principle = ");
	scanf("%f",&p);
	printf("enter the time = ");
	scanf("%f",&t);
	printf("enter rate = ");
	scanf("%f",&r);
	si=(p*t*r/100);
	a=(si+p);
	printf("your simple interest = %f\namount = %f",si,a);
	return 0;
}

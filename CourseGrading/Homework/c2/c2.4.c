#include <stdio.h>

int main()
{
	int x,a,b,c;
	
	scanf("%d",&x);
	
	a=x/10;
	x=x%10;
	
	b=x/5;
	x=x%5;
	
	c=x/2;
	x=x%2;
	
	printf("%d %d %d %d",a,b,c,x);
}

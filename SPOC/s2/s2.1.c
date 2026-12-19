#include <stdio.h>

int main()
{
	float a,b,c,d;
	if(scanf("%f %f %f %f",&a,&b,&c,&d)!=4)//检查输入的变量个数
	{
		printf("error");
		return 0;
	}
	
	if(a<0||b<0||c<0||d<0||c<d)
	printf("error");
	else
	printf("%.2f",a+b+c-d);
}

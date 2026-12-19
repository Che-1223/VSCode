#include <stdio.h>

int main()
{
	short x,y;
	unsigned short z;
	
	scanf("%hd %hd",&x,&y);

	z=((((unsigned short)x>>8)&0xFF)<<8)|(((unsigned short)y>>8)&0xFF);//位运算移位
	
	printf("%u\n",z);
}
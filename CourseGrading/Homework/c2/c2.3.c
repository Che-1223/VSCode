#include <stdio.h>
#include <math.h>

int main()
{
   int a,b,c,s;
   float r; 

    scanf("%d %d %d",&a,&b,&c);

   s=(a+b+c)/2;

   r=sqrt(s*(s-a)*(s-b)*(s-c));

    printf("%.3f\n",r);
}
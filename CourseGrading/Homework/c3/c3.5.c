#include <stdio.h>

int main()
{
    int a,b,t,c,d;
    scanf("%d %d",&a,&b);
    c=a;
    d=b;

    while(a!=0){
        t=b%a;
        b=a;
        a=t;
    }//辗转相除法求最大公约数
    int j;
    j=c*d/b;

    printf("%d %d",b,j);
}
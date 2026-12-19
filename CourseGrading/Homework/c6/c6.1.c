#include <stdio.h>

int sum(int x);

int main()
{
    int x;
    scanf("%d",&x);
    int s=sum(x);
    printf("%d",s);
}

int sum(int x)
{
    int t=0;
    int a=x/10;
    int b=x%10;

    while(a!=0||b!=0){
        t+=b;
        b=a%10;
        a/=10;
    }

    return t;
}
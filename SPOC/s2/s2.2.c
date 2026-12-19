#include <stdio.h>

int main()
{
    int x,y,z;
    if(scanf("%d %d %d",&x,&y,&z)!=3)
    {
        printf("error");
        return 0;
    }
    if(x<=0||y<=0||z<=0)
    {
        printf("error");
        return 0;
    }
    if(y<50*z)
    {
        printf("%d",x);
    }
    else
    {
        printf("%d",x+y-50*z);
    }
    return 0;
}
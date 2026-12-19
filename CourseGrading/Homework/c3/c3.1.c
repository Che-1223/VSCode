#include <stdio.h>

int main()
{
    int n,i;
    double sum;
    double a,b,c;
    a=1.00;
    b=1.00;
    c=1.00;
    sum=0.00;

    scanf("%d",&n);
    
    for(i=1;i<=n;i++)
    {
        a+=b;
        b=c;
        sum+=a/b;
        c=a;
    }
    printf("%.2lf\n", sum);
}
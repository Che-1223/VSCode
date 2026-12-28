#include <stdio.h>

int main()
{
    double x;
    int n;
    scanf("%lf %d",&x,&n);
    double y;
    y=x*x;
    double sum;
    sum=x;
    int i;
    double z;
    double t;
    t=x;
    for(i=2;i<=n;i++){
        z=-1.0*t*y/((2*i-2)*(2*i-1));
        t=z;
        sum+=z;
    }

    printf("%.8f",sum);
}
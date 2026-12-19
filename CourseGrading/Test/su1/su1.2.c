#include <stdio.h>

double mycos(double x,int n){
    double sum = 1.0;
    double term = 1.0;
    for (int i = 1; i <= n; i++) {
        term *= -x * x / ((2.0 * i - 1) * (2.0 * i));
        sum += term;
    }
    return sum;
}

int main()
{
    double x,result;
    int n;

    scanf("%lf%d",&x,&n);
    result = mycos(x,n);
    printf("%.8f",result);

    return 0;
}
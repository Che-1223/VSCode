#include <stdio.h>

/**
 * @brief 用泰勒级数求 sin(x)
 * @param x 弧度
 * @return sin(x) 的近似值
 */
double my_sin(double x) {
    // TODO: term 保存当前项（第一项是 x），sum 保存累加和；
    //       第 k 项由上一项推出：
    //       term = -term * x * x / ((2k) * (2k+1))
    //       当 |term| < 1e-9 时停止
    double term=x;
    double sum=x;
    int k=1;
    while(term>1e-9||term<-1e-9){
        term=-term*x*x/((2*k)*(2*k+1));
        sum+=term;
        k++;
    }
    return sum;
}

int main() {
    double x;
    scanf("%lf", &x);
    printf("%.6f\n", my_sin(x));
    return 0;
}
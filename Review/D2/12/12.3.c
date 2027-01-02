#include <stdio.h>

int valid_order(double p, double q, double d) {
    // TODO: 三个量都必须严格大于 0（想清楚该写 > 还是 >=），
    //       并且折扣率不能超过 1；全部满足返回 1，否则返回 0
    // END OF TODO
    if(p>0&&q>0&&d>0&&d<=1){
        return 1;
    }
    return 0;
}

int main() {
    double p, q, d;
    if (scanf("%lf %lf %lf", &p, &q, &d) != 3 
        || !valid_order(p, q, d)) {
        printf("error\n");
        return 0;
    }
    printf("%.2f\n", p * q * d);
    return 0;
}
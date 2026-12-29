#include <stdio.h>

long long gcd(long long a, long long b) { return b ? gcd(b, a % b) : a; }

long long lcm(long long a, long long b) {
    // TODO: 用 a / gcd(a, b) * b 求 lcm，返回 long long；
    long long x;
    x=a/gcd(a,b)*b;
    return x;
    //       写 a * b / gcd 会在 1e12 量级先溢出
    // END OF TODO
}

int main() {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("error\n");
        return 0;
    }
    long long v = lcm(a, b);
    if (v > 2147483647LL) printf("overflow\n");
    else printf("%lld\n", v);
    return 0;
}
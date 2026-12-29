#include <stdio.h>

long long gcd(long long a, long long b)
 { return b ? gcd(b, a % b) : a; }

void print_sum
(long long n1, long long d1, long long n2, long long d2){
    // TODO: 
    //先用 l = d1 / gcd(d1, d2) * d2 求通分分母（先除后乘）；
    //分子 n = n1 * (l / d1) + n2 * (l / d2);
    //再用 gcd 约分、
    //把负号留在分子上并输出
    // END OF TODO
    long long l=d1/gcd(d1,d2)*d2;
    long long n=n1*(l/d1)+n2*(l/d2);
    long long t=gcd(l,n);
    l=l/t;
    n=n/t;
    if(l<0){
        n=-n;
        l=-l;
    }
    if(l!=0&&n!=0){
        printf("%lld/%lld\n",n,l);
    }else if(l!=0&&n==0){
        printf("0/1\n");
    }else{
        printf("error\n");
    }
}

int main() {
    long long n1, d1, n2, d2;
    if (scanf("%lld %lld %lld %lld",
        &n1, &d1, &n2, &d2) != 4 || d1 == 0 || d2 == 0){
        printf("error\n");
        return 0;
    }
    print_sum(n1, d1, n2, d2);
    return 0;
}
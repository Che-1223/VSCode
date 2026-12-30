#include <stdio.h>

long long gcd(long long a, long long b) { return b ? gcd(b, a % b) : a; }

void print_frac(long long n, long long d) {
    // TODO: 
    //先用 gcd 求 n、d 的最大公约数（注意先取绝对值）并约分；
    //若约完后分母为负，把两个数同时变号；
    //最后 printf("%lld/%lld\n", n, d)
    // END OF TODO
    int t=gcd(n,d);
    n=n/t;
    d=d/t;
    if(d<0){
        n=-n;
        d=-d;
    }
    if(n==0){
        printf("0/1");
    }else{
        printf("%d/%d",n,d);
    }
}

int main() {
    long long n, d;
    if (scanf("%lld %lld", &n, &d) != 2 || d == 0) {
        printf("error\n");
        return 0;
    }
    print_frac(n, d);
    return 0;
}
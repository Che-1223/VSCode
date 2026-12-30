#include <stdio.h>

long long reverse_num(long long n) {
    // TODO: 用 while (n > 0) 逐位取模，
    // rev = rev * 10 + n % 10；全程用 long long
    // END OF TODO
    long long rev=0;
    while(n>0){
        rev=rev*10+n%10;
        n/=10;
    }
    return rev;
}

int main(void) {
    long long n, m;
    if (scanf("%lld", &n) != 1) return 0;

    m = reverse_num(n);

    if (m == n) printf("pal\n");
    else printf("%lld\n", m > n ? m - n : n - m);
    return 0;
}
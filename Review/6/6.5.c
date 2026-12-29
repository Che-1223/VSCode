#include <stdio.h>

long long reverse_num(long long x) {
    // TODO: re 初值 0；
    // while (x > 0) 里 re = re * 10 + x % 10，然后 x /= 10；
    // 意 re 用 long long，x = 0 时循环不进，答案就是 0
    // END OF TODO
    long long re=0;
    while(x>0){
        re=re*10+x%10;
        x/=10;
    }
    return re;
}

int main() {
    long long x;
    if (scanf("%lld", &x) != 1 || x < 0) return 0;
    printf("%lld\n", reverse_num(x));
    return 0;
}
#include <stdio.h>

long long rev_num(long long x) {
    long long r = 0;
    while (x > 0) {
        r = r * 10 + x % 10;
        x /= 10;
    }
    return r;
}

int to_palindrome(long long n, long long *out) {
    // TODO: 循环条件用 n != rev_num(n)：
    //       不相等就 n += rev_num(n) 并计步；
    //       跳出后把最终的 n 写进 *out，返回步数
    // END OF TODO
    int cnt=0;
    while(n!=rev_num(n)){
        n+=rev_num(n);
        cnt++;
    }
    *out=n;
    return cnt;
}

int main(void) {
    long long n, out = 0;
    if (scanf("%lld", &n) != 1) return 0;

    int steps = to_palindrome(n, &out);

    printf("%d %lld\n", steps, out);
    return 0;
}
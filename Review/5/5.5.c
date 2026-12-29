#include <stdio.h>

int count_ones(unsigned x) {
    // TODO: 计数器置 0；只要 x 不为 0：
    // 把 x & 1 累加到计数器，再 x >>= 1；
    //       x 声明成 unsigned，右移补 0，循环一定能结束
    // END OF TODO
    int cnt=0;
    while(x>0){
        cnt+=(x&1);
        x>>=1;
    }
    return cnt;
}

int main() {
    unsigned x;
    if (scanf("%u", &x) != 1) return 0;
    printf("%d\n", count_ones(x));
    return 0;
}

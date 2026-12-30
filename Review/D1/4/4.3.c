#include <stdio.h>

unsigned get_byte(unsigned x, int k) {
    // TODO: 先把 x 右移 8*k 位（x 已经声明成 unsigned，
    //                          移位不会补符号位），
    //       再用 & 0xFF 只留下最低的 8 位
    // END OF TODO
    x=(x>>(8*k)&0xFF);
    return x;
    return 0;
}

int main() {
    unsigned x;
    int k;
    if (scanf("%u %d", &x, &k) != 2 || k < 0 || k > 3) {
        printf("error\n");
        return 0;
    }
    printf("%u\n", get_byte(x, k));
    return 0;
}
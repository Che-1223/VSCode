#include <stdio.h>

int cmp_digit(int x, int y) {
    // TODO: 先取 dx = x % 10、dy = y % 10；
    //       个位不同就按个位比，
    //       个位相同再按数值比；
    //       返回 -1 / 0 / 1
    //      （不能只返回差值以外的随意大小，返回符号即可）
    // END OF TODO
    int dx=x%10;
    int dy=y%10;
    if(dx>dy){
        return 1;
    }else if(dx<dy){
        return -1;
    }else{
        if(x>y){
            return 1;
        }else{
            return 0;
        }
    }
}

int main() {
    int a[10], x, n = 0;

    while (n < 10 && scanf("%d", &x) == 1) a[n++] = x;

    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - 1 - i; ++j)
            if (cmp_digit(a[j], a[j + 1]) > 0) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }

    if (n == 0) { puts("empty"); return 0; }
    for (int i = 0; i < n; ++i) printf(i ? " %d" : "%d", a[i]);
    printf("\n");
    return 0;
}

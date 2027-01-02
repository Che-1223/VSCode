#include <stdio.h>

int read_positive(int a[], int cap) {
    // TODO: 
    // 用 n 记录已经读到的有效个数，x 暂存每次读到的数；
    // 只要 n < cap 且 scanf("%d", &x) == 1 且 x > 0，
    // 就把 x 存进 a[n++]；
    // 循环结束后返回 n（不要返回 cap）
    // END OF TODO

    int n=0;
    int x;
    while(n<cap&&scanf("%d",&x)==1&&x>0){
        a[n++]=x;
    }
    return n;
}

int main() {
    int a[8];
    int n = read_positive(a, 8);

    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - 1 - i; ++j)
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }

    printf("%d\n", n);
    if (n == 0) { puts("empty"); return 0; }
    for (int i = 0; i < n; ++i) printf(i ? " %d" : "%d", a[i]);
    printf("\n");
    return 0;
}
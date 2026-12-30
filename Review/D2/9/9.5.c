#include <stdio.h>

int insert_pos(const int *a, int n, int x) {
    // TODO: i 从 0 往上走，只要 a[i] < x 就跳过；
    // 走不动的位置就是答案（走到底就是 n）
    // END OF TODO
    int i=0;
    for(i=0;i<n;i++){
        if(a[i]<x){
            continue;
        }else{
            return i;
        }
    }
    return i;
}

int main() {
    int n, x, a[1005];
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 0;
    if (scanf("%d", &x) != 1) return 0;

    printf("%d\n", insert_pos(a, n, x));
    return 0;
}
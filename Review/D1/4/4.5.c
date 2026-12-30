#include <stdio.h>

int diff_set(int *a, int m, int *b, int n, int *c) {
    // TODO: 外层按 a 的顺序遍历；
    //       内层在 b 里找 a[i]，找到就跳过；
    //       没找到时再在 c[0..len-1] 里查重，
    //       只有没出现过才写进 c[len++]；返回 len
    // END OF TODO

    int len=0;
    int i,j;

    for(i=0;i<m;i++){
        int t=0;
        for(j=0;j<n;j++){
            if(a[i]==b[j]){
                t=1;
            }
        }
        if(t){
            continue;
        }

        int m=1;
        for(j=0;j<len;j++){
            if(a[i]==c[j]){
                m=0;
                break;
            }
        }
        if(m){
            c[len]=a[i];
            len++;
        }
    }
    return len;
}

int main() {
    int a[100], b[100], c[100];
    int m, n;

    if (scanf("%d", &m) != 1) return 0;
    for (int i = 0; i < m; ++i)
    if (scanf("%d", &a[i]) != 1) return 0;

    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; ++i)
    if (scanf("%d", &b[i]) != 1) return 0;

    int len = diff_set(a, m, b, n, c);
    if (len == 0) { puts("No Answer"); return 0; }

    for (int i = 0; i < len; ++i)
    printf(i ? " %d" : "%d", c[i]);

    printf("\n");
    return 0;
}
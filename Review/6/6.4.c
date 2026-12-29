#include <stdio.h>

int dedup(int *a, int n) {
    // TODO: k 是已整理部分的长度（初值 1）；
    // i 从 1 到 n - 1，a[i] != a[k - 1] 就写进 a[k++]；
    // 最后返回 k
    // END OF TODO
    int k=1;
    int i;
    for(i=1;i<n;i++){
        if(a[i]!=a[k-1]){
            a[k]=a[i];
            k++;
        }
    }
    return k;
}

int main() {
    int n, a[105];
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 0;

    int k = dedup(a, n);

    printf("%d\n", k);
    for (int i = 0; i < k; ++i)
        printf(i ? " %d" : "%d", a[i]);
    printf("\n");
    return 0;
}
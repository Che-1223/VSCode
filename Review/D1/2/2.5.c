#include <stdio.h>

int find2d(const int *a, int n, int m, int target, 
            int *pi, int *pj) {
    // TODO: 两层 for 遍历 a[i * m + j]，
    //命中就写 *pi/*pj 后 goto found；
    //两层循环自然结束后 return 0；在 found: 
    //标签处 return 1
    // END OF TODO
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(target==a[i*m+j]){
                *pi=i;
                *pj=j;
                goto found;
            }
        }
    }
    return 0;
    found:
    return 1;
}

int main(void) {
    int n, m, i, t, pi = -1, pj = -1;
    int a[400];
    if (scanf("%d %d", &n, &m) != 2) return 0;
    for (i = 0; i < n * m; ++i)
        if (scanf("%d", &a[i]) != 1) return 0;
    if (scanf("%d", &t) != 1) return 0;

    if (find2d(a, n, m, t, &pi, &pj))
    printf("%d %d\n", pi, pj);
    else printf("not found\n");
    return 0;
}
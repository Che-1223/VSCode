#include <stdio.h>

int check_scores(const int *a, int n, long long limit, 
                 long long *sum) {
    // TODO: 循环里两个判据（分数越界、累加超限）各自 goto bad；
    //       正常走完就把和写回 *sum 并 return 1；
    //       在 bad: 标签处写回 *sum 并 return 0
    // END OF TODO
    int i=0;
    for(i=0;i<n;i++){
        if(a[i]<0||a[i]>100){
            goto bad;
        }
        *sum+=a[i];
        if(*sum>limit){
            goto bad;
        }
    }
    return 1;
    bad:
    return 0;
}

int main(void) {
    int n, i;
    int a[200];
    long long limit, sum = 0;
    if (scanf("%d %lld", &n, &limit) != 2) return 0;
    for (i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 0;

    if (check_scores(a, n, limit, &sum)) printf("ok %lld\n", sum);
    else printf("bad %lld\n", sum);
    return 0;
}
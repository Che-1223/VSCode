#include <stdio.h>
#define MAXN 1000

void sort_desc(int *a, int n) {
    // TODO: 把 a[0..n-1] 排成降序
    // 选择排序思路：每一轮找出未排序部分的最大值，
    // 换到当前最前面

    int i=0;
    int j=0;
    int max;
    int temp;
    for(i=0;i<n-1;i++){
        max=i;
        for(j=i+1;j<n;j++){
            if(a[j]>a[max]){
                max=j;
            }
        }
        if(max!=i){
            temp=a[max];
            a[max]=a[i];
            a[i]=temp;
        }
    }
}

int main() {
    int n, a[MAXN];
    scanf("%d", &n);
    for (int i = 0; i < n; ++i)
        scanf("%d", &a[i]);

    sort_desc(a, n);

    for (int i = 0; i < n; ++i)
        printf("%d%c", a[i], i == n - 1 ? '\n' : ' ');
    return 0;
}
#include <stdio.h>

int qualified(int n) {
    int cnt = 0;
    // TODO: 先读阈值 T，再读 n 个 value，
    //统计 value >= T 的天数
    int t;
    scanf("%d",&t);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(a[i]>=t){
            cnt++;
        }
    }
    return cnt;
}

int main() {
    int N;
    scanf("%d", &N);
    printf("%d\n", qualified(N));
    return 0;
}
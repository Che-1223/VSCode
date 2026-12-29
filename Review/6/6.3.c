#include <stdio.h>

int summary(int n) {
    int sum = 0;
    // TODO: 读入 n 个数，把其中 3 的倍数累加到 sum
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]%3==0){
            sum+=a[i];
        }
    }
    return sum;
}

int main() {
    int N;
    scanf("%d", &N);
    printf("%d\n", summary(N));
    return 0;
}
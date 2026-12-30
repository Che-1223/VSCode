#include <stdio.h>

int count_pal(long long a, long long b) {
    // TODO: 从 a 遍历到 b：对每个数用 while 逆序重建出 re（long long），
    //       re == 原数 就计数 +1；最后返回计数
    // END OF TODO
    int cnt=0;
    long long re=0;
    long long i;
    for(i=a;i<=b;i++){
        long long y=i;
        re=0;
        while(y>0){
            re=re*10+y%10;
            y/=10;
        }
        if(re==i){
            cnt++;
        }
    }
    return cnt;
}

int main() {
    long long a, b;
    if (scanf("%lld %lld", &a, &b) != 2) return 0;
    printf("%d\n", count_pal(a, b));
    return 0;
}
#include <stdio.h>

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int n;
        long long m;
        scanf("%d %lld", &n, &m);

        long long a[1000005]; 
        long long min_a = 1e18; 
        for (int i = 0; i < n; i++) {
            scanf("%lld", &a[i]);
            if (a[i] < min_a) {
                min_a = a[i];
            }
        }

        long long max_cnt = m / min_a;

        for (int i = 0; i < n; i++) {
            long long ans;
            if (a[i] == min_a) {
                ans = max_cnt;
            } else {
                long long rem = m - max_cnt * min_a; 
                ans = rem / (a[i] - min_a);

                if (ans > max_cnt) {
                    ans = max_cnt;
                }
            }

            if (i == 0) printf("%lld", ans);
            else printf(" %lld", ans);
        }
        printf("\n");
    }

    return 0;
}
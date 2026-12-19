#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    char s[100005];
    if (scanf("%s", s) != 1) return 0;

    int has_zero = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '0') {
            has_zero = 1;
            break;
        }
    }

    if (has_zero) {
        for (int i = 0; i < n - 1; i++) {
            putchar('&');
        }
    } else {
        if (n % 2 == 0) {
            for (int i = 0; i < n - 1; i++) {
                putchar('^');
            }
        } else {
            if (n > 1) {
                putchar('&');
                for (int i = 1; i < n - 1; i++) {
                    putchar('^');
                }
            }
        }
    }
    putchar('\n');
    return 0;
}
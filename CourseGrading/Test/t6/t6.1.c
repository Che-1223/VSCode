#include <stdio.h>

void itob(int n, char s[], int b)
{
    int i = 0;
    int sign = 0;
    long long num = n;

    if (num < 0) {
        sign = 1;
        num = -num;
    }

    if (num == 0) {
        s[i++] = '0';
    } else {
        while (num > 0) {
            int rem = num % b;
            if (rem < 10) {
                s[i++] = rem + '0';
            } else {
                s[i++] = rem - 10 + 'a';
            }
            num /= b;
        }
    }

    if (sign) {
        s[i++] = '-';
    }

    s[i] = '\0';

    // 反转字符串
    int left = 0, right = i - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main(void)
{
    int n, b;
    char s[100];

    scanf("%d %d", &n, &b);
    itob(n, s, b);
    printf("%s\n", s);

    return 0;
}
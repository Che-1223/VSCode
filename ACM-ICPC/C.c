#include <stdio.h>
#include <string.h>

int main() {
    char mode[10];
    char str[105];

    if (scanf("%s", mode) != 1) return 0;

    if (scanf("%s", str) != 1) return 0;

    int len = strlen(str);

    if (strcmp(mode, "send") == 0) {

        for (int i = 0; i < len; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = (str[i] - 'a' + 4) % 26 + 'a';
            } else if (str[i] >= '0' && str[i] <= '9') {
                str[i] = (str[i] - '0' + 4) % 10 + '0';
            }
        }
    } else if (strcmp(mode, "recv") == 0) {
        for (int i = 0; i < len; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = (str[i] - 'a' - 4 + 26) % 26 + 'a';
            } else if (str[i] >= '0' && str[i] <= '9') {
                str[i] = (str[i] - '0' - 4 + 10) % 10 + '0';
            }
        }
    }

    printf("%s\n", str);

    return 0;
}
#include <stdio.h>

int line_len(const char *s) {
    // TODO: 
    // 从 0 开始数，遇到 '\0'、'\n'、'\r' 就停，返回计数值
    // END OF TODO
    int cnt=0;
    while(*s!='\0'&&*s!='\n'&&*s!='\r'){
        cnt++;
        s++;
    }
    return cnt;
}

int main(void) {
    char s[512];
    if (!fgets(s, sizeof s, stdin)) s[0] = '\0';
    printf("%d\n", line_len(s));
    return 0;
}
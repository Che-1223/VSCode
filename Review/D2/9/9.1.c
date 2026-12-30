#include <stdio.h>
#include <string.h>

int to_upper(char *s) {
    // cnt 从 0 开始，用 char *p 从 s 扫到 '\0'
    // 遇到 a~z：先 - 'a' 再 + 'A' 写回 *p，然后 ++cnt
    // 函数只走一遍，指针每轮只前移一次
    // END OF TODO
    int cnt=0;
    char *p=s;
    while(*p!='\0'){
        if(*p>='a'&&*p<='z'){
            cnt++;
            *p=*p-'a'+'A';
        }
        p++;
    }

    return cnt;
}

int main() {
    char s[1005];
    if (fgets(s, sizeof(s), stdin) == NULL) s[0] = '\0';

    int len = (int)strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[--len] = '\0';

    int n = to_upper(s);
    printf("%s\n%d\n", s, n);
    return 0;
}
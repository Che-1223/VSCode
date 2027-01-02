#include <stdio.h>
#include <string.h>

int count_char(const char *s, char c) {
    // TODO: 指针遍历 s，
    // 用 *s == c 逐个比较并计数（不要用 strcmp）
    // END OF TODO
    int cnt=0;
    while(*s!='\0'){
        if(*s==c){
            cnt++;
        }
        s++;
    }
    return cnt;
}

int main(void) {
    char line[16], s[256];
    if (!fgets(line, sizeof line, stdin)) line[0] = '\0';
    if (!fgets(s, sizeof s, stdin)) s[0] = '\0';
    s[strcspn(s, "\r\n")] = '\0';
    printf("%d\n", count_char(s, line[0]));
    return 0;
}
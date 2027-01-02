#include <stdio.h>
#include <string.h>

void copy_until_space(char *dst, const char *src) {
    // TODO: while 条件写成 *src != ' ' && *src != '\0'，
    // 边拷边移动两个指针；
    // 若因空格停下，再把空格写进去（不要写 \0）
    // END OF TODO
    while(*src!=' '&&*src!='\0'){
        *dst=*src;
        dst++;
        src++;
    }
    if(*src==' '){
        *dst=*src;
    }
}

int main(void) {
    char src[128], dst[128];
    if (!fgets(src, sizeof src, stdin)) src[0] = '\0';
    if (!fgets(dst, sizeof dst, stdin)) dst[0] = '\0';
    src[strcspn(src, "\r\n")] = '\0';
    dst[strcspn(dst, "\r\n")] = '\0';
    copy_until_space(dst, src);
    puts(dst);
    return 0;
}
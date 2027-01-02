#include <stdio.h>
#include <string.h>

int copy_prefix(char *dst, const char *src, int cap) {
    // TODO: 
    // 用 n 计数，
    // 循环条件 n < cap && *src != ' ' && *src != '\0'；
    // 若最后是因为空格停下且还有位置，把空格也写进去；
    // 返回 n
    // END OF TODO
    int n=0;
    while(n<cap&&*src!=' '&&*src!='\0'){
        *dst=*src;
        dst++;
        src++;
        n++;
    }
    if(*src==' '){
        *dst=*src;
        n++;
    }
    return n;
}

int main(void) {
    char src[128], dst[32];
    int i;
    if (!fgets(src, sizeof src, stdin)) src[0] = '\0';
    src[strcspn(src, "\r\n")] = '\0';
    for (i = 0; i < 31; ++i) dst[i] = 'Z';
    dst[31] = '\0';
    printf("%d\n", copy_prefix(dst, src, 8));
    puts(dst);
    return 0;
}
#include <stdio.h>

char *MyStrCpy(char *dst, const char *src) {
    // TODO: 
    //用一个游标把 src 逐字符搬到 dst（包括结尾的 '\0'），
    //最后 return dst;
    // END OF TODO
    char *p=dst;
    while(*src!='\0'){
        *p=*src;
        p++;
        src++;
    }
    *p='\0';
    return dst;
}

int main(void) {
    char src[64], dst[64];
    if (scanf("%63s %63s", src, dst) != 2) return 0;

    char *ret = MyStrCpy(dst, src);    /* 拿到的是一个地址 */

    printf("%s\n", ret);
    printf("%s\n", ret == dst ? "same" : "different");
    return 0;
}
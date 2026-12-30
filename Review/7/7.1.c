#include <stdio.h>

const char *FindChar(const char *s, char c) {
    // TODO: 用指针从 s 开始往后走，遇到 *p == c 就 return p；
    // 走到 '\0' 还没找到就 return NULL
    // END OF TODO
    const char *p;
    p=s;
    while(*p!='\0'){
        if(*p==c){
            return p;
        }
        p++;
    }
    return NULL;
}

int main(void) {
    char s[64], c;
    if (scanf("%63s", s) != 1) return 0;
    if (scanf(" %c", &c) != 1) return 0;

    const char *p = FindChar(s, c);
    if (p == NULL) {
        printf("NOT FOUND\n");
    } else {
        printf("%d %s\n", (int)(p - s), p);
    }
    return 0;
}
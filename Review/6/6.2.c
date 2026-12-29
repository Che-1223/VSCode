#include <stdio.h>
#include <string.h>

void cat_rev(char *dst, const char *s1, const char *s2) {
    // TODO: 先把 s1 逐字符写进 dst，再从 s2 的末尾往前写，
    // 最后在 dst 末尾补 '\0'
    // END OF TODO
    while(*s1!='\0'){
        *dst=*s1;
        dst++;
        s1++;
    }
    const char *p=s2+strlen(s2)-1;
    while(p>=s2){
        *dst=*p;
        dst++;
        p--;
    }
    *dst='\0';
}

int main() {
    char s1[105], s2[105], dst[210];
    if (scanf("%100s", s1) != 1) return 0;
    if (scanf("%100s", s2) != 1) return 0;

    cat_rev(dst, s1, s2);
    printf("%s\n", dst);
    printf("%d\n", (int)strlen(dst));
    return 0;
}
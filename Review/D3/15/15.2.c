#include <stdio.h>

int str_bin_cap(char *dst, int cap, const char *s1, const char *s2) {
    // TODO: 先判断 cap；
    // 每次写入前确认还能再放一个字符（k + 1 < cap），
    // 相等分支要写两个时小心里面那个也要判容量
    // END OF TODO
    int k=0;
    while(k+1<cap&&*s1!='\0'&&*s2!='\0'){
        if(*s1<*s2){
            *dst=*s1;
            dst++;
            s1++;
        }else if(*s1>*s2){
            *dst=*s2;
            dst++;
            s2++;
        }else{
            *dst=*s1;
            dst++;
            *dst=*s2;
            k++;
            dst++;
            s2++;
            s1++;
        }
        k++;
    }
    while(k+1<cap&&*s1!='\0'){
        *dst=*s1;
        dst++;
        s1++;
        k++;
    }
    while(k+1<cap&&*s2!='\0'){
        *dst=*s2;
        *dst++;
        *s2++;
        k++;
    }
    *dst='\0';
    return k;
}

int main() {
    char s1[105], s2[105], dst[210];
    int cap;
    if (scanf("%100s", s1) != 1) return 0;
    if (scanf("%100s", s2) != 1) return 0;
    if (scanf("%d", &cap) != 1) return 0;

    dst[0] = '\0';
    int len = str_bin_cap(dst, cap, s1, s2);
    printf("%s\n", dst);
    printf("%d\n", len);
    return 0;
}
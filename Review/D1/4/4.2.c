#include <stdio.h>

void str_bin(char *dst, const char *s1, const char *s2) {
    // TODO: 结果写进 dst（调用者的缓冲区），
    //用 *s1 / *s2 比较字符；两条尾巴都要补，最后补 '\0'
    // END OF TODO
    while(*s1!='\0'&&*s1!='\0'){
        if(*s1<*s2){
            *dst=*s1;
            dst++;
            s1++;
        }else if(*s1>*s2){
            *dst=*s2;
            s2++;
            dst++;
        }else{
            *dst=*s1;
            dst++;
            s1++;
            *dst=*s2;
            dst++;
            s2++;
        }
    }
    while(*s1!='\0'){
        *dst=*s1;
        dst++;
        s1++;
    }
    while(*s2!='\0'){
        *dst=*s2;
        dst++;
        s2++;
    }
    *dst='\0';
}

int main() {
    char s1[105], s2[105], dst[210];
    if (scanf("%100s", s1) != 1) return 0;
    if (scanf("%100s", s2) != 1) return 0;

    str_bin(dst, s1, s2);
    printf("%s\n", dst);
    return 0;
}
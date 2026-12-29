#include <stdio.h>
#include <string.h>

const char *smaller(const char *s1, const char *s2) {
    // TODO: 用 strcmp(s1, s2) 比两个地址；
    // 直接 return 传进来的指针之一，不要建局部数组再返回
    // END OF TODO
    if(strcmp(s1,s2)>0){
        return s2;
    }else{
        return s1;
    }
}

int main() {
    char s1[105], s2[105];
    if (scanf("%100s", s1) != 1) return 0;
    if (scanf("%100s", s2) != 1) return 0;

    printf("%s\n", smaller(s1, s2));
    return 0;
}
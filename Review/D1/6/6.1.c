#include <stdio.h>

/**
 * @brief 用指针遍历字符串，统计元音 / 数字 / 其他字符
 * @param vowel 元音个数（a e i o u 及大写）
 * @param digit 数字字符个数
 * @param other 其他字符个数（不含行尾换行符）
 */
void count_chars(char *s, int *vowel, int *digit, int *other) {
    // TODO: 先把三个计数清 0，再用 char *p 从头扫到 '\0'
    // 注意：指针每轮只能前移一次，别在同一个分支里又 ++ 一次
    *vowel=0;
    *digit=0;
    *other=0;
    while(*s!='\0'){
        if(*s=='\n'){
            s++;
            continue;
        }

        if(*s=='a'||*s=='e'||*s=='i'||*s=='o'||*s=='u'||
            *s=='A'||*s=='E'||*s=='I'||*s=='O'||*s=='U'){
            (*vowel)++;
        }else if(*s>='0'&&*s<='9'){
            (*digit)++;
        }else{
            (*other)++;
        } 
        s++;
    }
}

int main() {
    char s[500];
    if (fgets(s, sizeof(s), stdin) == NULL) s[0] = '\0';

    int v, d, o;
    count_chars(s, &v, &d, &o);
    printf("%d %d %d\n", v, d, o);
    return 0;
}
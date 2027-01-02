#include <stdio.h>
#include <string.h>

void squeeze_space(char *s) {
    // char *w = s; 作为写指针，char *r = s; 作为读指针
    // *r 不是空格就 *w++ = *r 抄过去
    // 循环结束后 *w = '\0'，把尾巴截断
    // END OF TODO
    char *r,*w;
    r=s;
    w=s;
    while(*r!='\0'){
        if(*r!=' '){
            *w=*r;
            w++;
            r++;
        }else{
            r++;
        }
    }
    *w='\0';
}

int main() {
    char s[1005];
    if (fgets(s, sizeof(s), stdin) == NULL) s[0] = '\0';

    int len = (int)strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[--len] = '\0';

    squeeze_space(s);
    printf("%s\n", s);
    return 0;
}
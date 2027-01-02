#include <stdio.h>
#include <string.h>

int all_digits(const char *s) {
    // TODO: 空串返回 0；遍历每个字符，
    // 落在 '0'..'9' 之外就返回 0；全部合格返回 1
    // END OF TODO
    if(*s=='\0'){
        return 0;
    }else{
        while(*s!='\0'){
            if(!(*s>='0'&&*s<='9')){
                return 0;
            }
            s++;
        }
    }
    return 1;
}

int main(void) {
    char s[256];
    if (!fgets(s, sizeof s, stdin)) s[0] = '\0';
    s[strcspn(s, "\r\n")] = '\0';
    puts(all_digits(s) ? "yes" : "no");
    return 0;
}
#include <stdio.h>
#include <string.h>

int first_index(const char *s, char c) {
    // TODO: 用下标 i 从 0 遍历，遇到 *s == c 就返回 i；
    // 走到 \0 还没找到返回 -1
    // END OF TODO
    for(int i=0;s[i]!='\0';i++){
        if(s[i]==c){
            return i;
        }
    }
    return -1;
}

int main(void) {
    char line[16], s[256];
    if (!fgets(line, sizeof line, stdin)) line[0] = '\0';
    if (!fgets(s, sizeof s, stdin)) s[0] = '\0';
    s[strcspn(s, "\r\n")] = '\0';
    printf("%d\n", first_index(s, line[0]));
    return 0;
}
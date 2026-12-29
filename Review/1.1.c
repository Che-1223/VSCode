#include <stdio.h>

int repeat_char(char *s, char c) {
    int count = 0;
    // TODO: 统计字符 c 在字符串 s 中出现的次数
    for(int i=0;i<1000;i++){
        if(c==s[i]){
            count++;
        }
    }

    return count;
}

char S[1000];
int main() {
    char c;
    c = getchar();
    scanf("%s", S);
    printf("%d\n", repeat_char(S, c));
    return 0;
}

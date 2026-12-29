#include <stdio.h>

int get_int(char *s) {
    int num = 0;
    // TODO: 逐字符扫描，遇到数字就拼接，遇到非数字就停止
    for(int i=0;i<1000;i++){
        if(s[i]>='0'&&s[i]<='9'){
            num=num*10+(s[i]-'0');
        }
    }
    return num;
}

char S[1000];
int main() {
    scanf("%s", S);
    printf("%d\n", get_int(S));
    return 0;
}
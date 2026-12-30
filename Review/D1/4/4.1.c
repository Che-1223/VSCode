#include <stdio.h>

int read_line(char str[], int n) {
    int ch, i = 0;
    // TODO: 
    //用 getchar 逐字符读，遇到 '\n' 或 EOF 停止
    //每个字符存进 str（不超过 n-1 个），最后补 '\0'，
    //返回实际字符数
    while((ch=getchar())!='\n'&&ch!=EOF){
        if(i<n-1){
            str[i++]=(char)ch;
        }
    }
    str[i]='\0';
    return i;
}

char line[1000];
int main() {
    int n;
    scanf("%d", &n);
    getchar();                       // 吃掉 n 后面的换行
    for (int i = 0; i < n; ++i)
        printf("%d\n", read_line(line, 1000));
    return 0;
}
#include <stdio.h>
// 你的代码写在 TODO 和 END OF TODO 之间。
// 请勿修改这对标签外的任何代码！！！
/**
 * @brief 将十进制整数转换为二进制数，并显示
 * @param d 十进制正整数
 */
void decimal_to_bin(int d) {
    // TODO
    if(d==0){
        printf("0");
        return;
    }
    char s1[15];
    int i=0;
    while(d>0){
        s1[i]='0'+d%2;
        d/=2;
        i++;
    }
    s1[i]='\0';
    char s2[15];
    int k=0;
    while(i-k>0){
        s2[k]=s1[i-k-1];
        k++;
    }
    s2[k]='\0';
    printf("%s",s2);
    // END OF TODO
}

int main() {
    int d;
    scanf("%d", &d);
    decimal_to_bin(d);
    return 0;
}
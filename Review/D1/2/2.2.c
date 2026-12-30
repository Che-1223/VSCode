#include <stdio.h>
#include <string.h>

void shift_text(char *s, int k) {
    // TODO: 先把 k 归一化到 0..25，
    //再遍历字符串，
    //落在 'a'..'z' 的字符用
    // (c - 'a' + shift) % 26 + 'a' 改写
    // END OF TODO
    int shift=((k%26)+26)%26;
    for(int i=0;i<256;i++){
        if(s[i]>='a'&&s[i]<='z'){
            s[i]=(s[i]-'a'+shift)%26+'a';
        }
    }
}

int main(void) {
    int k;
    char s[256];
    if (scanf("%d", &k) != 1) return 0;
    getchar();
    if (!fgets(s, sizeof s, stdin)) s[0] = '\0';
    s[strcspn(s, "\r\n")] = '\0';
    shift_text(s, k);
    puts(s);
    return 0;
}

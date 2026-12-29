#include <stdio.h>

int char_kind(void) {
    // TODO: char c; 用 scanf(" %c", &c) 读入（空格别漏）,
    //再按 '0'..'9'、'A'..'Z'、'a'..'z' 返回 0/1/2/3
    char c;
    scanf(" %c",&c);
    if(c>='0'&&c<='9'){
        return 0;
    }else if(c>='A'&&c<='Z'){
        return 1;
    }else if(c>='a'&&c<='z'){
        return 2;
    }else{
        return 3;
    }
    // END OF TODO
}

int main(void) {
    static const char *name[] = {"digit", "upper", "lower", "other"};
    int k = char_kind();
    if (k < 0 || k > 3) k = 3;
    puts(name[k]);
    return 0;
}
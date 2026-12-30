#include <stdio.h>

void solve_all(void) {
    // TODO: while (scanf(" %c %d", &c, &k) == 2) 循环，
    //归一化 k 后输出 (c - 'a' + shift) % 26 + 'a' 并换行
    // END OF TODO
    char c[20];
    int k;
    int shift;
    int i=0;
    while(scanf(" %c %d",&c[i],&k)==2){
        shift=((k%26)+26)%26;
        c[i]=(c[i]-'a'+shift)%26+'a';
        i++;
    }
    c[i]='\0';
    int j=0;
    for(j=0;j<i;j++){
        printf("%c\n",c[j]);
    }
}

int main(void) {
    solve_all();
    return 0;
}

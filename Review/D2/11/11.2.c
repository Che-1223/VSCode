#include <stdio.h>
#include <string.h>

int longest_token(int n, char *out) {
    // TODO: char buf[201]; 
    //       用 fscanf(stdin, "%200s", buf) 读 n 个 token，
    //       比较 strlen 记住最长的那个，
    //       最后 strcpy 到 out，返回最长长度；
    //       n 为 0 时把 out 置空串并返回 0
    // END OF TODO

    int i;
    int max=0;
    char buf[201];
    for(i=0;i<n;i++){
        fscanf(stdin, "%200s", buf);
        if(max<strlen(buf)){
            max=strlen(buf);
            strcpy(out,buf);
        }
    }
    if(n==0){
        *out='\0';
        return 0;
    }
    return max;
}

int main(void) {
    int n, len;
    char out[256];
    if (scanf("%d", &n) != 1) return 0;

    len = longest_token(n, out);

    if (len == 0) { printf("0\n"); return 0; }
    printf("%d\n%s\n", len, out);
    return 0;
}
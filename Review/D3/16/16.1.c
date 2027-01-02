#include <stdio.h>
#include <string.h>

void squeeze_dup(char *s) {
    // TODO: write 指针从 s 开始；read 遍历，
    // 当 write == s 或 *read != *(write-1) 时
    // 才 *write++ = *read；
    // 最后 *write = '\0'
    // END OF TODO
    char *w=s;
    char *r=s;
    while(*r!='\0'){
        if(w==s||*r!=*(w-1)){
            *w++=*r;
        }
        r++;
    }
    *w='\0';
}

int main(void) {
    char a[301];
    if (!fgets(a, sizeof a, stdin)) a[0] = '\0';
    a[strcspn(a, "\r\n")] = '\0';
    squeeze_dup(a);
    puts(a);
    return 0;
}
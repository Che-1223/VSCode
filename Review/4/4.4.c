#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *Repeat(char c, int k) {
    // TODO: malloc k + 1 个字节并判空；
    // 循环填 k 个 c；p[k] = '\0'；return p
    // END OF TODO
    char *nc=(char *)malloc((k+1)*sizeof(char));
    if(nc==NULL){
        return NULL;
    }
    char *p;
    p=nc;
    for(int i=0;i<k;i++){
        *nc=c;
        nc++;
    }
    *nc='\0';
    return p;
}

int main(void) {
    int k;
    char c;
    if (scanf("%d %c", &k, &c) != 2) return 0;

    char *s = Repeat(c, k);
    if (s == NULL) {
        printf("alloc fail\n");
        return 0;
    }

    printf("[%s] %d\n", s, (int)strlen(s));
    free(s);                           /* 谁申请谁释放 */
    return 0;
}
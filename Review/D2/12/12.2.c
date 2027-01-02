#include <stdio.h>
#include <string.h>

int collect_funcs(void) {
    // TODO: 用 fscanf(stdin, "%255s", tok) 逐个读 token，
    //       自己用循环找 tok 里 '(' 的位置：
    //       位置在开头 -> 名字 = 上一个 token；
    //       位置在中间 -> 名字 = tok 中它之前的部分；
    //       名字是 "main" 就停；
    //       其它名字 printf 出去并计数
    //      （返回个数，main 负责打印 total）
    // END OF TODO

    char tok[256];
    char last[256]="";
    int cnt=0;
    char *p=NULL;
    while(fscanf(stdin,"%255s",tok)==1
        &&(strcmp(tok,"main")!=0)
        &&(strncmp(tok,"main(",5)!=0)){
        p=tok;
        if(*p=='('){
            printf("%s\n",last);
            cnt++;
        }else{
            while(*p!='\0'){
                if(*p!='('){
                    p++;
                }else{
                    char *q=tok;
                    while(*q!='('){
                        putchar(*q);
                        q++;
                    }
                    printf("\n");
                    cnt++;
                    break;
                }
            }
        }
        strcpy(last,tok);
    }

    return cnt;
}

int main(void) {
    int cnt = collect_funcs();
    printf("total=%d\n", cnt);
    return 0;
}
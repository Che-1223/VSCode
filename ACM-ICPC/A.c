#include <stdio.h>

int main()
{
    int n;
    char x,y;

    scanf("%d %c",&n,&x);
    char in[n];
    scanf("%s",in);
    getchar();
    scanf("%c",&y);

    char *p=in;

    while(*p!='\0'){
        if(*p==x){
            *p=y;
        }else if(*p==x+32){
            *p=y+32;
        }else if(*p==x-32){
            *p=y-32;
        }
        p++;
    }

    printf("%s",in);
}
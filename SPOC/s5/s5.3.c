#include <stdio.h>
#include <string.h>

int main()
{
    char string1[256],string2[256];
    scanf("%[^\n]",string1);
    getchar();
    scanf("%[^\n]",string2);
    getchar();

    char *p=string1;
    char *q=string2;

    int t=1;

    if(strlen(string1)!=strlen(string2)){
        t=0;
        goto loop;
    }

    while(*p!='\0'&&*q!='\0'){
        if(*p==*q){
            p++;
            q++;
            continue;
        }else{
            t=0;
            break;
        }
    }

    loop:

    if(t==1){
        printf("equal");
    }else if(t==0){
        printf("unequal");
    }
}
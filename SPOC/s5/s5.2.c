#include <stdio.h>

int main()
{
    char a[300];
    scanf("%[^\n]",a);
    char *p=a;
    int num=0;
    int cha=0;

    while(*p!='\0'){
        if(*p>='0'&&*p<='9'){
            num++;
        }else if((*p>='a'&&*p<='z')||*p>='A'&&*p<='Z'){
            cha++;
        }
        p++;
    }

    printf("%d,%d",cha,num);
}
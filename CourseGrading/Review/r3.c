#include <stdio.h>

char *str_bin(char* str1,char* str2)
{
    static char c[200];
    int i=0;
    while(*str1!='\0'&&*str2!='\0'){
        if(*str1 < *str2){
            c[i]=*str1;
            i++;
            str1++;
        }else if(*str1 > *str2){
            c[i]=*str2;
            i++;
            str2++;
        }else{
            c[i]=*str1;
            i++;
            str1++;
            c[i]=*str2;
            i++;
            str2++;
        }
    }
    while (*str1 != '\0') 
    {
        c[i++] = *str1++;
    }
    while (*str2 != '\0') 
    {
        c[i++] = *str2++;
    }
    c[i]='\0';
    return c;
}

int main()
{
    char a[100],b[100];
    char *c;
    scanf("%s",a);
    scanf("%s",b);
    c=str_bin(a,b);
    printf("%s",c);
}
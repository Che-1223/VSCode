#include <stdio.h>
#include <string.h>

void str_bin(char *str1, const char *str2) {
    // TODO: 用 i、j 双指针归并到临时数组，相等只取一个；
    // 两条尾巴分别补完；最后把结果拷回 str1 并补 '\0'
    // END OF TODO
    char *i;
    const char *j;
    i=str1;
    j=str2;

    char str[210];
    int k=0;

    while(*i!='\0'&&*j!='\0'){
        if(*i<*j){
            str[k]=*i;
            i++;
            k++;
        }else if(*i>*j){
            str[k]=*j;
            j++;
            k++;
        }else{
            str[k]=*i;
            i++;
            j++;
            k++;
        }
    }
    while(*i!='\0'){
        str[k]=*i;
        k++;
        i++;
    }
    while(*j!='\0'){
        str[k]=*j;
        k++;
        j++;
    }
    str[k]='\0';
    strcpy(str1,str);
}

int main() {
    char str1[210], str2[105];
    if (scanf("%100s", str1) != 1) return 0;
    if (scanf("%100s", str2) != 1) return 0;

    str_bin(str1, str2);
    printf("%s\n", str1);
    printf("%d\n", (int)strlen(str1));
    return 0;
}
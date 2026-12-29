#include <stdio.h>
#include <string.h>

void reverse_name(char *name) {
    // TODO: "William Clinton" -> "Clinton, W."
    // 提示：先跳过前导空格，记下名的首字母；
    //       再找到"名"后面的第一个空格后的第一个字母（姓的开头），
    //       用临时数组拼出结果再 strcpy 回 name
    char a[100];
    int i=0;
    while(name[i]==' '){
        i++;
    }
    a[0]=name[i];
    i++;
    while(name[i]!=' '&&name[i]!='\0'){
        i++;
    }
    while(name[i]==' '){
        i++;
    }
    int j=1;
    while(name[i]!='\0'&&name[i]!=' '){
        a[j]=name[i];
        i++;
        j++;
    }
    a[j]='\0';
    int t=0;
    int k=1;
    char ans[j+4];
    while(a[k]!='\0'){
        ans[t++]=a[k++];
    }
    ans[t++]=',';
    ans[t++]=' ';
    ans[t++]=a[0];
    ans[t++]='.';
    ans[t]='\0';
    strcpy(name,ans);
}

int read_line(char str[], int n) {
    int ch, i = 0;
    while ((ch = getchar()) != '\n' && ch != EOF)
        if (i < n) str[i++] = ch;
    str[i] = '\0';
    return i;
}

int main() {
    char name[100];
    printf("Enter a first and last name: ");
    read_line(name, 100);
    reverse_name(name);
    printf("%s\n", name);
    return 0;
}
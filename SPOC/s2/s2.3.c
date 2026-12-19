#include <stdio.h>

int main()
{
    int k;
    char a;
    scanf("%c %d",&a,&k);

    char v=(a-'a'+k)%26+'a';
    /*
    -'a'来将字符转换为0-25的数字作为起始单位
    +k移位
    然后再%26取余限制在0-25范围内
    最后+'a'转换回字符
    */
    printf("%c",v);
    return 0;
}
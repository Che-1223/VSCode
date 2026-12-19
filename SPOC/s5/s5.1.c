#include <stdio.h>

int main()
{
    char a[300];
    scanf("%s",a);

    char *read=a;//“读”指针：遍历整个字符串
    char *write=a;//“写”指针：记录需保留的指针的存储位置

    while(*read!='\0'){
        if(write==a||((*read >= '0' && *read <= '9')||
        (*read >= 'A' && *read <= 'Z')||
        (*read >= 'a' && *read <= 'z'))){
        /*
        保留的条件（满足其一即可）：
            1：第一个字符
            2：字符是字母或者数字
        */

            *write=*read;//复制
            write++;//“写”指针后移，准备接收下一个需保留的字符
        
        }else if(*read!=*(write-1)){
            //满足题目条件：非字母 非数字 连续重复
            *write=*read;
            write++;
        }
        read++;//遍历字符串
    }

    *write='\0';//手动加字符串的结束符

    printf("%s",a);
    //在*write=*read后数组a已经改为最终答案 直接输出即可
}
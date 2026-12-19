#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int n;
    char *str;
    char *p = NULL;
    int letters = 0, digits = 0, others = 0;
    int len;

    /* 读入最大长度 */
    scanf("%d", &n);    
    if (n < 2) {                    /* 长度合法性校验 */
        printf("n 至少为 2\n");
        return 1;
    }
    while (getchar() != '\n'); // 彻底清空这一行剩下的所有字符（包括回车）
    /* 动态分配空间 */
    str = (char *)malloc(n * sizeof(char));
    if (str == NULL) {
        printf("内存分配失败\n");
        return 1;
    }

    /* 读入字符串（可含空格） */
    fgets(str, n, stdin);

    /* 去掉末尾换行符（兼容 LF 与 CRLF） */
    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }
    if (len > 0 && str[len - 1] == '\r') {
        str[len - 1] = '\0';
        len--;
    }

    p=str;
    /* ======= 请在下面填写完整代码：从 p = str; 开始，到 free(str); 之前结束 ======= */
        while(*p!='\0'){
		if((*p>='a'&&*p<='z')||(*p>='A'&&*p<='Z')){
			letters++;
		}else if(*p>='0'&&*p<='9'){
			digits++;
		}else if(*p!=' '){
			others++;
		}
		p++;
	}
	
	printf("字母个数：%d\n",letters);
	printf("数字个数：%d\n",digits);
	printf("其他字符个数：%d\n",others);
	
	if(letters+digits+others==len){
		printf("符合要求\n");
	}else{
		printf("存在空格\n");
	}
    while(*p!='\0'){
		if((*p>='a'&&*p<='z')||(*p>='A'&&*p<='Z')){
			letters++;
		}else if(*p>='0'&&*p<='9'){
			digits++;
		}else if(*p!=' '){
			others++;
		}
		p++;
	}
	
	printf("字母个数：%d\n",letters);
	printf("数字个数：%d\n",digits);
	printf("其他字符个数：%d\n",others);
	
	if(letters+digits+others==len){
		printf("符合要求\n");
	}else{
		printf("存在空格\n");
	}


    /* ======= 填空结束 ======= */

    free(str);
    return 0;
}
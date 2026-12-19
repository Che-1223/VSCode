#include <stdio.h>
#include <string.h>

#define MAX_WORDS 10000   // 假设源文件最多有10000个单词
#define MAX_LEN 25        // 标识符长度不超过20，留出结束符空间
#define MAX_FUNCS 10      // 自定义函数不超过10个

int main() {
    FILE *fp_in = fopen("input.c", "r");
    FILE *fp_out = fopen("output.c", "w");
    if (fp_in == NULL || fp_out == NULL) {
        return 1;
    }

    char words[MAX_WORDS][MAX_LEN];
    char funcs[MAX_FUNCS][MAX_LEN];
    char str[MAX_LEN];
    int word_count = 0;
    int func_count = 0;

    // 提示1：用fscanf以单词串的形式读出所有内容，到达文件结尾返回EOF
    while (fscanf(fp_in, "%s", str) != EOF) {
        strcpy(words[word_count], str);
        word_count++;
    }

    // 提示3：查找main函数之前定义的函数原型，左括号"("之前的单词为自定义函数名
    for (int i = 0; i < word_count; i++) {
        if (strcmp(words[i], "main") == 0) {
            break; // 遇到main停止查找
        }
        // 如果当前单词的后面紧跟左括号"("，说明它是函数名
        if (i + 1 < word_count && strcmp(words[i + 1], "(") == 0) {
            strcpy(funcs[func_count], words[i]);
            func_count++;
        }
    }

    // 输出到output.c：跳过自定义函数名，且不输出任何空白字符
    for (int i = 0; i < word_count; i++) {
        int is_custom_func = 0;
        // 提示2：用strcmp比较两个字符串
        for (int j = 0; j < func_count; j++) {
            if (strcmp(words[i], funcs[j]) == 0) {
                is_custom_func = 1;
                break;
            }
        }
        // 不是自定义函数名则直接紧挨着输出（相当于删除了所有空白字符）
        if (!is_custom_func) {
            fprintf(fp_out, "%s", words[i]);
        }
    }

    fclose(fp_in);
    fclose(fp_out);
    return 0;
}
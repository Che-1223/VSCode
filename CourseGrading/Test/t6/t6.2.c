#include <stdio.h>

// 使用冒泡排序对学生成绩数组进行升序排序
void sort_scores(int scores[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (scores[j] > scores[j + 1]) {
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
    }
}

// 查找指定成绩是否存在，存在返回 1，否则返回 0
int find_score(int scores[], int n, int target)
{
    int i;
    for (i = 0; i < n; i++) {
        if (scores[i] == target) {
            return 1;
        }
    }
    return 0;
}

int main(void)
{
    int n, i;
    int scores[1000];   // 假设成绩数量不超过 1000
    int target;

    // 输入成绩数量
    scanf("%d", &n);

    // 输入 n 个成绩
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // 输入要查找的目标成绩
    scanf("%d", &target);

    // 排序
    sort_scores(scores, n);

    // 输出排序后的成绩列表，空格分隔
    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", scores[i]);
    }
    printf("\n");

    // 查找并输出结果
    if (find_score(scores, n, target)) {
        printf("true\n");
    } else {
        printf("false\n");
    }

    return 0;
}
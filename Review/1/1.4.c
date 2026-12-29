#include <stdio.h>
#include <stdlib.h>

int AppendInt(int **buf, int *len, int value) {
    // TODO: 把 *buf 扩到 (*len + 1) 个 int。
    //只考 malloc：
    //申请新块 → 拷贝旧数据 → free 旧块 → 写回 *buf；
    //申请失败返回 -1（*buf、*len 都不改）；
    //成功后装好 value、*len 加 1、返回新的 *len
    int *a=(int*)malloc(sizeof(int)*(*len+1));
    if(a==NULL)return -1;
    for(int i=0;i<*len;i++){
        a[i]=(*buf)[i];
    }
    a[*len]=value;
    free(*buf);
    *buf=a;
    *len=*len+1;
    return *len;
    // END OF TODO
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int *buf = NULL;/* 动态数组，一开始一个元素都没有 */
    int len = 0;
    for (int i = 0; i < n; ++i) {
        int v;
        if (scanf("%d", &v) != 1) break;
        if (AppendInt(&buf, &len, v) < 0) {
            printf("alloc fail\n");
            free(buf);
            return 0;
        }
    }

    printf("%d\n", len);
    if (len == 0) {
        printf("empty\n");
    } else {
        for (int i = 0; i < len; ++i)
            printf(i == 0 ? "%d" : " %d", buf[i]);
        printf("\n");
    }

    free(buf);
    return 0;
}
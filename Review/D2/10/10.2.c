#include <stdio.h>
#include <string.h>

#define MAXN 105
#define MAXL 105

void sort_idx(char s[][MAXL], int idx[], int n) {
    // TODO: 用选择排序（或插入、冒泡）：
    //       外层 i，内层 j 找「应当排在第 i 位」的下标 best；
    //       比较时长度用 strlen(s[idx[j]])，长的优先；
    //       长度相同用 strcmp 小的优先；
    //       最后只交换 idx 的两个元素，不要动 s
    // END OF TODO
    int i;
    int j;
    int temp;
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(strlen(s[idx[j]])<strlen(s[idx[j+1]])){
                temp=idx[j];
                idx[j]=idx[j+1];
                idx[j+1]=temp;
            }else if((strlen(s[idx[j]])==strlen(s[idx[j+1]]))
                    &&(strcmp(s[idx[j]], s[idx[j+1]])>0)){
                temp=idx[j];
                idx[j]=idx[j+1];
                idx[j+1]=temp;
            }
        }
    }
}

int main() {
    int n;
    char s[MAXN][MAXL];
    int idx[MAXN];
    if (scanf("%d", &n) != 1) return 0;
    if (n > MAXN) n = MAXN;
    for (int i = 0; i < n; ++i) {
        if (scanf(" %104[^\n]", s[i]) != 1) s[i][0] = '\0';
        idx[i] = i;
    }
    sort_idx(s, idx, n);
    for (int i = 0; i < n; ++i) printf("%s\n", s[idx[i]]);
    return 0;
}
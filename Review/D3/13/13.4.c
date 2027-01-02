#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

int list_max(struct node *head) {
    // mx 的初值取 head->value，不能写 0（数据可能全是负数）
    // 从 head->next 开始遍历，遇到更大的就更新 mx
    // END OF TODO
    struct node* p=head->next;
    int mx=head->value;
    while(p!=NULL){
        if(p->value>mx){
            mx=p->value;
        }
        p=p->next;
    }
    return mx;
}

int main() {
    int n, v;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    struct node *head = NULL;
    for (int i = 0; i < n; ++i) {
        // 头插建表：链表是输入的逆序
        if (scanf("%d", &v) != 1) return 0;
        struct node *p = (struct node *)malloc(sizeof(struct node));
        if (p == NULL) return 1;
        p->value = v;
        p->next = head;
        head = p;
    }

    printf("%d\n", list_max(head));

    while (head != NULL) {
        struct node *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}
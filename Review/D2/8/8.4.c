#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

/**
 * @brief 反转链表
 * @param list 原链表首结点
 * @return struct node* 反转后的首结点
 */
struct node* reverse(struct node *list) {
    // TODO: 用 prev / cur / next 三个指针边遍历边改 next 的指向
    // 注意：改 cur->next 之前必须先把它原来的 next 存起来
    struct node *prev=NULL;
    struct node *cur=list;
    struct node *next=NULL;

    while(cur!=NULL){
        next=cur->next;
        cur->next=prev;
        prev=cur;
        cur=next;
    }
    return prev;
}

int main() {
    int n;
    scanf("%d", &n);

    struct node *first = NULL, *tail = NULL;   // 尾插建表
    for (int i = 0; i < n; ++i) {
        int v;
        scanf("%d", &v);
        struct node *p = malloc(sizeof(struct node));
        p->value = v;
        p->next = NULL;
        if (first == NULL) first = p;
        else tail->next = p;
        tail = p;
    }

    first = reverse(first);

    for (struct node *p = first; p != NULL; p = p->next)
        printf("%d%c", p->value, p->next ? ' ' : '\n');
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

int count_rise(struct node *head) {
    // cnt 从 0 开始
    // p 从 head 走到倒数第二个结点：
    // p != NULL && p->next != NULL
    // 若 p->next->value > p->value 就 ++cnt
    // END OF TODO
    int cnt=0;
    struct node *p=head;
    while(p!=NULL&&p->next!=NULL){
        if(p->next->value>p->value){
            cnt++;
        }
        p=p->next;
    }
    return cnt;
}

int main() {
    int n, v;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    struct node *head = NULL;
    for (int i = 0; i < n; ++i) {          // 头插建表
        if (scanf("%d", &v) != 1) return 0;
        struct node *p = (struct node *)malloc(sizeof(struct node));
        if (p == NULL) return 1;
        p->value = v;
        p->next = head;
        head = p;
    }

    printf("%d\n", count_rise(head));

    while (head != NULL) {
        struct node *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}
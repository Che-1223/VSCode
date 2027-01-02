#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

struct node *build(int a[], int n, char mode) {
    // head 从 NULL 开始，尾插还需要一个 tail
    // 每处理一个元素 malloc 一个结点：
    // p->value = a[i]; p->next = NULL;

    // mode == 'R'：p->next = head; head = p;（头插）

    // 否则尾插：链表为空时 head = tail = p，
    // 否则 tail->next = p; tail = p;
    // END OF TODO
    if(n==0){
        return NULL;
    }

    struct node *head=(struct node*)malloc(sizeof(struct node*));
    head->next=NULL;
    struct node *tail=head;
    int i;
    for(i=0;i<n;i++){
        struct node *new_node=(struct node*)malloc(sizeof(struct node*));
        new_node->value=a[i];
        if(mode=='R'){
            //头插
            new_node->next=head->next;
            head->next=new_node;
        }else if(mode=='S'){
            //尾插
            new_node->next=NULL;
            tail->next=new_node;
            tail=new_node;
        }
    }
    return head->next;
}

int main() {
    int n, a[1005];
    char mode;

    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 0;
    if (scanf(" %c", &mode) != 1) return 0;

    struct node *head = build(a, n, mode);

    for (struct node *p = head; p != NULL; p = p->next)
        printf("%d%c", p->value, p->next ? ' ' : '\n');
    if (head == NULL) printf("\n");

    while (head != NULL) {
        struct node *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}
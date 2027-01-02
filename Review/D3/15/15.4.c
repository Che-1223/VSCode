#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

struct node *remove_all(struct node *head, int v) {
    // p 从 head 开始，prev 一开始是 NULL

    // 每轮先把 p->next 存进 next，再决定删不删

    // 匹配：改 head 或 prev->next，
    // 然后 free(p)，break 换成继续往后走（prev 不动）
    
    // 不匹配：prev = p，再 p = next
    
    // END OF TODO

    struct node* p=head;
    struct node* prev=NULL;
    while(head!=NULL&&head->value==v){
        p=head;
        head=head->next;
        free(p);
    }
    p=head;
    if(head==NULL){
        return NULL;
    }
    prev=head;
    p=head->next;
    while(p!=NULL){
        if(p->value==v){
            prev->next=p->next;
            free(p);
            p=prev->next;
        }else{
            prev=p;
            p=p->next;
        }
    }
    return head;
}

int main() {
    int n, v;
    if (scanf("%d", &n) != 1) return 0;

    struct node *head = NULL;
    for (int i = 0; i < n; ++i) {          // 头插建表
        int x;
        if (scanf("%d", &x) != 1) return 0;
        struct node *p = (struct node *)malloc(sizeof(struct node));
        if (p == NULL) return 1;
        p->value = x;
        p->next = head;
        head = p;
    }
    if (scanf("%d", &v) != 1) v = -999999999;

    head = remove_all(head, v);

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
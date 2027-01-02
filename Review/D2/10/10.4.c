#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int DeleteAll(struct node *head, int x) {
    // TODO: prev 从头结点出发，
    // 只要 prev->next 不为空就看它的 data；
    // 命中就 prev->next = cur->next 再 free(cur)；
    // 否则 prev = cur
    // END OF TODO
    int cnt=0;
    struct node *prev=head;
    while(prev->next!=NULL){
        struct node *cur=prev->next;
        if(cur->data==x){
            prev->next=cur->next;
            cnt++;
            free(cur);
        }else{
            prev=cur;
        }
    }
    return cnt;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct node *head = malloc(sizeof *head);
    if (head == NULL) return 0;
    head->next = NULL;

    struct node *tail = head;
    for (int i = 0; i < n; ++i) {
        int v;
        if (scanf("%d", &v) != 1) break;
        struct node *p = malloc(sizeof *p);
        if (p == NULL) break;
        p->data = v;
        p->next = NULL;
        tail->next = p;
        tail = p;
    }

    int x = 0;
    scanf("%d", &x);

    int removed = DeleteAll(head, x);
    printf("removed %d\n", removed);

    if (head->next == NULL) {
        printf("empty\n");
    } else {
        for (struct node *p = head->next; p != NULL; p = p->next)
            printf(p == head->next ? "%d" : " %d", p->data);
        printf("\n");
    }

    struct node *p = head->next;
    while (p != NULL) {
        struct node *next = p->next;
        free(p);
        p = next;
    }
    free(head);
    return 0;
}
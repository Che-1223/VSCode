#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int PopBack(struct node *head) {
    // TODO: 空表直接返回 -1；
    // 否则用 prev 找到「倒数第二个结点」，
    // 摘掉 prev->next 并 free，把值带回去
    // END OF TODO
    struct node *prev=head;
    if(prev->next==NULL){
        return -1;
    }else{
        while(prev->next->next!=NULL){
            prev=prev->next;
        }
        int last_data=prev->next->data;
        free(prev->next);
        prev->next=NULL;
        return last_data;
    }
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

    int k = 0;
    scanf("%d", &k);

    for (int i = 0; i < k; ++i) {
        int v = PopBack(head);
        if (v < 0) {
            printf("empty\n");
            break;
        }
        printf("%d\n", v);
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
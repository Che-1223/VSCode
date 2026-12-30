#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *Build(int n) {
    // TODO: 
    // malloc 头结点并让 head->next = NULL；
    // tail 从头结点出发；
    // 每读一个数就造一个结点（p->next = NULL），
    // 再 tail->next = p、tail = p
    // END OF TODO

    struct node *head;
    head=(struct node*)malloc(sizeof(struct node *));
    head->next=NULL;
    struct node *tail;
    tail=head;
    int i;
    for(i=0;i<n;i++){
        struct node *new_node;
        new_node=(struct node*)malloc(sizeof(struct node *));
        int x;
        scanf("%d",&x);
        new_node->data=x;
        new_node->next=NULL;
        tail->next=new_node;
        tail=new_node;
    }

    return head;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    struct node *head = Build(n);
    if (head == NULL) return 0;

    if (head->next == NULL) {
        printf("empty\n");
    } else {
        for (struct node *p = head->next; p != NULL; p = p->next)
            printf(p == head->next ? "%d" : " %d", p->data);
        printf("\n");
    }

    struct node *p = head->next;
    while (p != NULL) {
        struct node *next = p->next;   /* 先存 next 再 free */
        free(p);
        p = next;
    }
    free(head);
    return 0;
}
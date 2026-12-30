#include <stdio.h>
#include <stdlib.h>

struct node {
    int value;
    struct node *next;
};

struct node* add_last(struct node *list, int n) {
    struct node *new_node = malloc(sizeof(struct node));
    new_node->value = n;
    new_node->next = NULL;
    // TODO: 链表为空时直接返回新结点；
    // 否则走到尾结点再挂上去
    if(list==NULL){
        return new_node;
    }else{
        struct node *p=list;
        while(p->next!=NULL){
            p=p->next;
        }
        p->next=new_node;
        return new_node;
    }
}

int main() {
    int a[3];
    struct node *first = NULL;

    printf("Enter 3 integers: ");
    for (int i = 0; i < 3; ++i)
        scanf("%d", &a[i]);

    for (int i = 0; i < 3; ++i) {
        first = add_last(first, a[i]);
        printf("(*first)value = %d\n", first->value);
    }

    return 0;
}
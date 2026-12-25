#include <stdio.h>
#include <stdlib.h>

typedef struct mylist {
    int data;
    struct mylist *next;
} node;

void insert(node *s, int data) {
    while (s->next != NULL) {
        s = s->next;
    }
    s->next = (node*)malloc(sizeof(node));
    s->next->data = data;
    s->next->next = NULL;
}

void display(node *s) {
    s = s->next;
    while (s != NULL) {
        printf("%d\n", s->data);
        s = s->next;
    }
}

void search(node *s, int data) {
    int count = 0;
    s = s->next;

    while (s != NULL) {
        if (s->data == data) {
            count++;
        }
        s = s->next;
    }
    printf("Total %d number founds\n", count);
}

void deleteNode(node *s, int data) {
    while (s->next != NULL) {
        if (s->next->data == data) {
            node *temp = s->next;
            s->next = temp->next;
            free(temp);
            printf("Node %d deleted!\n", data);
            return;
        }
        s = s->next;
    }
    printf("Node %d not found!\n", data);
}

int main() {
    node *first = (node*)malloc(sizeof(node));
    first->next = NULL;

    insert(first, 7);
    insert(first, 9);
    insert(first, 2);
    insert(first, 3);
    insert(first, 8);

    printf("List elements:\n");
    display(first);

    search(first, 3);

    deleteNode(first, 2);

    printf("\nAfter Delete:\n");
    display(first);

    return 0;
}

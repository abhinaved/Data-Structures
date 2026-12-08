#include<stdio.h>
#include<stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
Node *head = NULL;
void insert() {
    int pos, val, i;
    printf("\nEnter the position to be inserted: ");
    scanf("%d", &pos);
    Node **link = &head;
    for (i = 1; i < pos && *link != NULL; i++)
        link = &(*link)->next;
    if (pos < 1 || i < pos) {
        printf("Invalid position\n");
        return;
    }
    printf("Enter the value to be inserted: ");
    scanf("%d", &val);
    Node *newNode = malloc(sizeof(Node));
    newNode->data = val;
    newNode->next = *link;
    *link = newNode;
    printf("\nElement inserted successfully\n");
}
void deleteElement() {
    int pos, i;
    printf("\nEnter the position to be deleted: ");
    scanf("%d", &pos);
    Node **link = &head;
    for (i = 1; i < pos && *link != NULL; i++)
        link = &(*link)->next;
    if (pos < 1 || *link == NULL) {
        printf("Invalid position\n");
        return;
    }
    Node *temp = *link;
    *link = temp->next;
    free(temp);
    printf("\nElement deleted successfully\n");
}
void display() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("\nThe elements are: ");
    for (Node *t = head; t != NULL; t = t->next)
        printf("%d ", t->data);
    printf("\n");
}
void search() {
    int key, pos = 1;
    printf("\nEnter the key to be searched: ");
    scanf("%d", &key);
    for (Node *t = head; t != NULL; t = t->next, pos++) {
        if (t->data == key) {
            printf("Key found at position %d\n", pos);
            return;
        }
    }
    printf("Key not found\n");
}
int main() {
    int n, i, choice;
    Node **tail = &head;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements\n", n);
    for (i = 0; i < n; i++) {
        Node *newNode = malloc(sizeof(Node));
        scanf("%d", &newNode->data);
        newNode->next = NULL;
        *tail = newNode;
        tail = &newNode->next;
    }
    while (1) {
        printf("\n1.Insertion \n2.Deletion \n3.Display \n4.Search \n5.Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert(); break;
            case 2: deleteElement(); break;
            case 3: display(); break;
            case 4: search(); break;
            case 5: exit(0);
            default: printf("Invalid input\n");
        }
    }
}

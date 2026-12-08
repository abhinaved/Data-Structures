#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
Node *front = NULL, *rear = NULL;
void enqueue() {
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Overflow occurred\n");
        return;
    }
    printf("Enter the value: ");
    scanf("%d", &newNode->data);
    if (front == NULL)
        front = newNode;
    else
        rear->next = newNode;
    rear = newNode;
    rear->next = front;
    printf("Inserted successfully\n");
}
void dequeue() {
    if (front == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    Node *temp = front;
    if (front == rear) {
        front = rear = NULL;
    } else {
        front = front->next;
        rear->next = front;
    }
    free(temp);
    printf("Deleted successfully\n");
}
void display() {
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    Node *temp = front;
    printf("Elements of queue: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);
    printf("\n");
}
int main() {
    int choice;
    while (1) {
        printf("\n1.ENQUEUE \n2.DEQUEUE \n3.DISPLAY \n4.EXIT \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid input\n");
        }
    }
}

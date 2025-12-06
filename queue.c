#include <stdio.h>
#include <stdlib.h>

#define MAX 5  

struct Queue {
    int arr[MAX];
    int front;
    int rear;
};

void init(struct Queue *q);
int isEmpty(struct Queue *q);
int isFull(struct Queue *q);
void enqueue(struct Queue *q, int value);
int dequeue(struct Queue *q);
int peek(struct Queue *q);
void display(struct Queue *q);

int main() {
    struct Queue q;
    init(&q);

    int choice, value;

    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to add: ");
            scanf("%d", &value);
            enqueue(&q, value);
            break;

        case 2:
            value = dequeue(&q);
            if (value != -1)
                printf("Dequeued: %d\n", value);
            break;

        case 3:
            value = peek(&q);
            if (value != -1)
                printf("Front element: %d\n", value);
            break;

        case 4:
            display(&q);
            break;

        case 5:
            printf("Exiting...\n");
            exit(0);

        default:
            printf("Invalid choice!\n");
        }
    }
    return 0;
}

void init(struct Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int isEmpty(struct Queue *q) {
    return (q->front == -1);
}

int isFull(struct Queue *q) {
    return (q->rear == MAX - 1);
}

void enqueue(struct Queue *q, int value) {
    if (isFull(q)) {
        printf("Queue is FULL!\n");
        return;
    }
    if (isEmpty(q))
        q->front = 0;

    q->rear++;
    q->arr[q->rear] = value;
    printf("%d added to queue\n", value);
}

int dequeue(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue EMPTY!\n");
        return -1;
    }

    int value = q->arr[q->front];

    if (q->front == q->rear) {  
        // Only one element
        q->front = q->rear = -1;
    } else {
        q->front++;
    }

    return value;
}

int peek(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue empty! No peeking!\n");
        return -1;
    }
    return q->arr[q->front];
}

void display(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is EMPTY. Nothing to see here.\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = q->front; i <= q->rear; i++)
        printf("%d ", q->arr[i]);
    printf("\n");
}

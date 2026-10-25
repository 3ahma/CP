#include <stdio.h>
#include <stdlib.h>

#define MINSIZE 5

typedef struct Queue {
    int capacity;
    int front;
    int rear;
    int size;
    int *array;
} Queue;

void MakeEmpty(Queue* q) {
    q->size = 0;
    q->front = 1;
    q->rear = 0;
}

int IsEmpty(Queue* q) {
    return q->size == 0;
}

int IsFull(Queue* q) {
    return q->size == q->capacity;
}

Queue* CreateQueue(int max_elements) {
    if (max_elements < MINSIZE) {
        printf("Queue Is Small\n");
        exit(1);
    }

    Queue* q = (Queue*)malloc(sizeof(Queue));
    if (q == NULL) {
        printf("Out Of Space\n");
        exit(1);
    }

    q->array = (int*)malloc(sizeof(int) * max_elements);
    if (q->array == NULL) {
        printf("Out Of Space\n");
        exit(1);
    } 
    q->capacity = max_elements;
    MakeEmpty(q);
    return q;
}

void DisposeQueue(Queue* q) {
    if (q != NULL) {
        free(q->array);
        free(q);
    }
}

int Succ(int Value, Queue* q) {
    if (++Value == q->capacity) {
        Value = 0;
    }
    return Value;
}

void Enqueue(int x, Queue* q) {
    if (IsFull(q)) {
        printf("Queue Is Full\n");
    } else {
        q->size++;
        q->rear = Succ(q->rear, q);
        q->array[q->rear] = x;
    }
}

int Front(Queue* q) {
    if (!IsEmpty(q)) {
        return q->array[q->front];
    }
    printf("Queue Is Empty\n");
    return 0;
}

void Dequeue(Queue* q) {
    if (IsEmpty(q)) {
        printf("Empty Queue\n");
    } else {
        q->size--;
        q->front = Succ(q->front, q);
    }
}

int FrontAndDequeue(Queue* q) {
    int x = 0;
    if (IsEmpty(q)) {
        printf("Empty Queue\n");
    } else {
        q->size--;
        x = q->array[q->front];
        q->front = Succ(q->front, q);
    }
    return x;
}

int main() {
    return 0;
}

#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int arr[100];
    int front;
    int size;
} MyStack;

MyStack* myStackCreate() {
    MyStack* s = malloc(sizeof(MyStack));
    s->front = 0;
    s->size = 0;
    return s;
}

void myStackPush(MyStack* obj, int x) {
    obj->arr[(obj->front + obj->size) % 100] = x;
    obj->size++;

    int n = obj->size - 1;

    while(n--) {
        int temp = obj->arr[obj->front];
        obj->front = (obj->front + 1) % 100;

        int rear = (obj->front + obj->size - 1) % 100;
        obj->arr[rear] = temp;
    }
}

int myStackPop(MyStack* obj) {
    int x = obj->arr[obj->front];
    obj->front = (obj->front + 1) % 100;
    obj->size--;
    return x;
}

int myStackTop(MyStack* obj) {
    return obj->arr[obj->front];
}

bool myStackEmpty(MyStack* obj) {
    return obj->size == 0;
}

void myStackFree(MyStack* obj) {
    free(obj);
}

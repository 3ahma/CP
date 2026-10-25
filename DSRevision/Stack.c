#include<stdio.h>
#include<stdlib.h>

typedef struct stack{
    int val;
    struct stack* next;
}stack;

void pop(stack* s);

int IsEmpty(stack* s){
    return s->next == NULL;
}

void MakeEmpty(stack* s){
    if(s==NULL){
        printf("Empty Stack\n");
    }
    else{
        while(!IsEmpty(s)) pop(s);
    }
}

stack* CreateStack(){
    stack* s = (stack*)malloc(sizeof(stack));
    if(s==NULL){
        printf("Out Of Space\n");
        exit(1);
    }
    s->next = NULL;
    return s;
}

void push(int x, stack* s){
    stack* tmp = (stack*)malloc(sizeof(stack));
    if(tmp == NULL){
        printf("Out Of Memory\n");
        exit(1);
    }
    tmp->val = x;
    tmp->next = s->next;
    s->next = tmp;
}

void pop(stack* s){
    if(IsEmpty(s)){
        printf("Empty Stack\n");
    }
    else{
        stack* popp = s->next;
        s->next = s->next->next;
        free(popp);
    }
}

int top(stack* s){
    if(!IsEmpty(s)){
        return s->next->val;
    }
    printf("Empty Stack\n");
    return -1;
}

void DisposeStack(stack* s){
    MakeEmpty(s);
    free(s);
}

void PrintStack(stack* s){
    stack* p = s->next;
    if(IsEmpty(s)){
        printf("Empty Yastaa\n");
        return;
    }
    printf("TOP -> ");
    while(p){
        printf("%d -> ", p->val);
        p = p->next;
    }
    printf("BOTTOM\n");
}

int main(){
    return 0;
}


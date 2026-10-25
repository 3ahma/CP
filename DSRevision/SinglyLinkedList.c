#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int val;
    struct node* next;
}node;

node* CreateEmptyList(){
    node* L = (node*)malloc(sizeof(node));
    if(L == NULL){
        printf("Out Of Memory\n");
        exit(1);
    }
    L->next = NULL;
    L->val = 0;
    return L;
}

int IsEmpty(node* L){
    return L->next == NULL;
}

void InsertAtEnd(int x, node* L){
    node* tmp = (node*)malloc(sizeof(node));
    tmp->val = x;
    tmp->next = NULL;

    node* p = L;
    while(p->next != NULL) p = p->next;
    p->next = tmp;
}

void InsertAtFront(int x, node* L){
    node* tmp = (node*)malloc(sizeof(node));
    if(tmp == NULL){
        printf("Out Of Memeory\n"); return;
    }
    tmp->val = x;
    tmp->next = L->next;
    L->next = tmp;
}

void InsertAtLocation(int x, int idx, node* L){
    node* p = L;
    int curr = 0;
    
    while(p->next && curr < idx){
        p = p->next;
        curr++;
    }

    node* tmp = (node*) malloc(sizeof(node));
    if(tmp == NULL){
       printf("Out Of Memory\n");
       return;
    }

    tmp->val = x;
    tmp->next = p->next;
    p->next = tmp;
}

node* Find(int x, node* L){
    node* p = L->next;
    while(p->next && p->val != x){
        p = p->next;
    }
    return p;
}

void MakeListEmpty(node* L){
    node* p = L->next;
    node* tmp;
    L->next = NULL;
    while(p!=NULL){
        tmp = p->next;
        free(p);
        p = tmp;
    }
}

void DeleteList(node* L){
    MakeListEmpty(L);
    free(L);
}

void DeleteNode(int x, node* L){
    node* p = L;

    while(p->next && p->next->val != x) p = p->next;

    if(p->next){
        node* tmp = p->next;
        p->next = tmp->next;
        free(tmp);
    }
}

int GetSize(node* L){
    int count = 0;
    node* p = L->next;

    while(p != NULL){
        count++;
        p = p->next;
    }
    return count;
}

void PrintList(node* L){
    node* p = L->next;
    if(p==NULL){
        printf("List Is Empty\n");
        return;
    }

    while(p!=NULL){
        printf("%d -> ", p->val);
        p = p->next;
    }

    printf("NULL\n");
}

int main(){

}
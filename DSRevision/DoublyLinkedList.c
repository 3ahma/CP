#include<stdio.h>
#include<stdlib.h>


typedef struct Dnode{
    int val;
    struct Dnode* next;
    struct Dnode* prev;
}dnode;  

dnode* CreateEmptyList() {
    dnode* L = (dnode*)malloc(sizeof(dnode));
    if(L == NULL) {
        printf("Out Of Memory\n");
        exit(1);
    }
    L->next = NULL;
    L->prev = NULL;
    L->val = 0;
    return L;
}

int IsEmpty(dnode* L) {
    return L->next == NULL;
}

void InsertAtEnd(int x, dnode* L) {
    dnode* tmp = (dnode*)malloc(sizeof(dnode));
    if(tmp == NULL) {
        printf("Out Of Memory\n"); return;
    }
    tmp->val = x;
    tmp->next = NULL;

    dnode* p = L;
    while(p->next != NULL) {
        p = p->next;
    }
    
    p->next = tmp;
    tmp->prev = p;
}

void InsertAtFront(int x, dnode* L) {
    dnode* tmp = (dnode*)malloc(sizeof(dnode));
    if(tmp == NULL) {
        printf("Out Of Memory\n"); return;
    }
    tmp->val = x;
    
    tmp->next = L->next;
    tmp->prev = L;
    
    if(L->next != NULL) {
        L->next->prev = tmp;
    }
    L->next = tmp;
}

void InsertAtLocation(int x, int idx, dnode* L) {
    dnode* p = L;
    int curr = 0;
    
    while(p->next != NULL && curr < idx) {
        p = p->next;
        curr++;
    }

    dnode* tmp = (dnode*)malloc(sizeof(dnode));
    if(tmp == NULL) {
       printf("Out Of Memory\n");
       return;
    }

    tmp->val = x;
    tmp->next = p->next;
    tmp->prev = p;
    
    if(p->next != NULL) {
        p->next->prev = tmp;
    }
    p->next = tmp;
}

dnode* Find(int x, dnode* L) {
    dnode* p = L->next;
    while(p != NULL && p->val != x) { 
        p = p->next;
    }
    return p;
}

void MakeListEmpty(dnode* L) {
    dnode* p = L->next;
    dnode* tmp;
    L->next = NULL;
    while(p != NULL) {
        tmp = p->next;
        free(p);
        p = tmp;
    }
}

void DeleteList(dnode* L) {
    MakeListEmpty(L);
    free(L);
}


void DeleteNode(int x, dnode* L) {
    dnode* p = Find(x, L);

    if(p != NULL) {
        p->prev->next = p->next;
        
        if(p->next != NULL) {
            p->next->prev = p->prev;
        }
        
        free(p);
    }
}

int GetSize(dnode* L) {
    int count = 0;
    dnode* p = L->next;

    while(p != NULL) {
        count++;
        p = p->next;
    }
    return count;
}

void PrintList(dnode* L) {
    dnode* p = L->next;
    if(p == NULL) {
        printf("List Is Empty\n");
        return;
    }

    printf("Header <-> ");
    while(p != NULL) {
        printf("%d <-> ", p->val);
        p = p->next;
    }
    printf("NULL\n");
}

void PrintListReverse(dnode* L) {
    if (IsEmpty(L)) {
        printf("List Is Empty\n");
        return;
    }

    dnode* p = L;
    while(p->next != NULL) {
        p = p->next;
    }

    printf("NULL <-> ");
    while(p != L) {
        printf("%d <-> ", p->val);
        p = p->prev;
    }
    printf("Header\n");
}

int main(){
    return 0;
}

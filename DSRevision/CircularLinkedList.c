#include <stdio.h>
#include <stdlib.h>

typedef struct Cnode{
    int val;
    struct Cnode* next;
}cnode;

cnode* CreateEmptyList() {
    cnode* L = (cnode*)malloc(sizeof(cnode));
    if(L == NULL) {
        printf("Out Of Memory\n");
        exit(1);
    }
    L->val = 0;
    L->next = L; 
    return L;
}

int IsEmpty(cnode* L) {
    return L->next == L;
}

void InsertAtFront(int x, cnode* L) {
    cnode* tmp = (cnode*)malloc(sizeof(cnode));
    if(tmp == NULL) {
        printf("Out Of Memory\n");
        return;
    }
    tmp->val = x;
    tmp->next = L->next; 
    L->next = tmp;       
}

void InsertAtEnd(int x, cnode* L) {
    cnode* tmp = (cnode*)malloc(sizeof(cnode));
    if(tmp == NULL) {
        printf("Out Of Memory\n");
        return;
    }
    tmp->val = x;
    
    cnode* p = L;
    while(p->next != L) {
        p = p->next;
    }
    
    tmp->next = L;
    p->next = tmp;
}

void InsertAtLocation(int x, int idx, cnode* L) {
    cnode* p = L;
    int curr = 0;

    while(p->next != L && curr < idx) {
        p = p->next;
        curr++;
    }

    cnode* tmp = (cnode*)malloc(sizeof(cnode));
    if(tmp == NULL) {
        printf("Out Of Memory\n");
        return;
    }
    
    tmp->val = x;
    tmp->next = p->next;
    p->next = tmp;
}

cnode* Find(int x, cnode* L) {
    cnode* p = L->next;
    
    while(p != L && p->val != x) {
        p = p->next;
    }
    
    if (p == L) {
        return NULL; 
    }
    return p;
}

void DeleteNode(int x, cnode* L) {
    cnode* p = L;
    
    while(p->next != L && p->next->val != x) {
        p = p->next;
    }

    if(p->next != L) {
        cnode* tmp = p->next;
        p->next = tmp->next;
        free(tmp);
    }
}

void MakeListEmpty(cnode* L) {
    cnode* p = L->next;
    cnode* tmp;
    
    L->next = L;
    
    while(p != L) {
        tmp = p->next;
        free(p);
        p = tmp;
    }
}

void DeleteList(cnode* L) {
    MakeListEmpty(L); 
    free(L);          
}

int GetSize(cnode* L) {
    int count = 0;
    cnode* p = L->next;
    
    while(p != L) {
        count++;
        p = p->next;
    }
    return count;
}

void PrintList(cnode* L) {
    cnode* p = L->next;
    if(p == L) {
        printf("List Is Empty\n");
        return;
    }

    printf("Header -> ");
    while(p != L) {
        printf("%d -> ", p->val);
        p = p->next;
    }
    printf("(Back to Header)\n");
}

int main(){
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

// ==========================================
// 1. STRUCTURE DEFINITION [cite: 1143-1148]
// ==========================================
struct Node {
    int Element;
    struct Node* Left;
    struct Node* Right;
};

typedef struct Node* TNode;

// ==========================================
// 2. MAKE EMPTY (Destroy Tree) [cite: 1152-1159]
// ==========================================
TNode MakeEmpty(TNode T) {
    if (T != NULL) {
        MakeEmpty(T->Left);
        MakeEmpty(T->Right);
        free(T);
    }
    return NULL;
}

// ==========================================
// 3. FIND [cite: 1172-1181]
// ==========================================
TNode Find(int X, TNode T) {
    if (T == NULL)
        return NULL;
    else if (X < T->Element)
        return Find(X, T->Left);
    else if (X > T->Element)
        return Find(X, T->Right);
    else
        return T; // Match found
}

// ==========================================
// 4. FIND MIN & MAX (Recursive) [cite: 1191-1198, 1212-1219]
// ==========================================
TNode FindMin(TNode T) {
    if (T == NULL)
        return NULL;
    else if (T->Left == NULL)
        return T;
    else
        return FindMin(T->Left);
}

TNode FindMax(TNode T) {
    if (T == NULL)
        return NULL;
    else if (T->Right == NULL)
        return T;
    else
        return FindMax(T->Right);
}

// ==========================================
// 5. INSERT [cite: 1238-1269]
// ==========================================
TNode Insert(int X, TNode T) {
    if (T == NULL) {
        // Create and return a 1-node tree
        T = (struct Node*)malloc(sizeof(struct Node));
        if (T == NULL) {
            printf("Out of space!\n");
        } else {
            T->Element = X;
            T->Left = T->Right = NULL;
        }
    } else if (X < T->Element) {
        T->Left = Insert(X, T->Left);
    } else if (X > T->Element) {
        T->Right = Insert(X, T->Right);
    }
    // Else X is in the tree already; do nothing
    
    return T;
}

// ==========================================
// 6. DELETE [cite: 1315-1352]
// ==========================================
TNode Delete(int X, TNode T) {
    TNode TmpCell;

    if (T == NULL) {
        printf("Element not found\n");
    } else if (X < T->Element) {
        T->Left = Delete(X, T->Left);  // Go left
    } else if (X > T->Element) {
        T->Right = Delete(X, T->Right); // Go right
    } else { 
        // Found element to be deleted
        if (T->Left && T->Right) { 
            // Case 3: Two children
            // Replace with smallest in right subtree
            TmpCell = FindMin(T->Right);
            T->Element = TmpCell->Element;
            T->Right = Delete(T->Element, T->Right);
        } else { 
            // Case 1 & 2: One or zero children
            TmpCell = T;
            if (T->Left == NULL) // Also handles 0 children
                T = T->Right;
            else if (T->Right == NULL)
                T = T->Left;
            free(TmpCell);
        }
    }
    return T;
}

// ==========================================
// HELPER FUNCTION: INORDER PRINT
// ==========================================
// Prints the tree in sorted (ascending) order
void PrintInOrder(TNode T) {
    if (T != NULL) {
        PrintInOrder(T->Left);
        printf("%d ", T->Element);
        PrintInOrder(T->Right);
    }
}

// ==========================================
// MAIN EXECUTION
// ==========================================
int main() {
    TNode root = NULL;

    // Build the tree
    root = Insert(6, root);
    root = Insert(2, root);
    root = Insert(8, root);
    root = Insert(1, root);
    root = Insert(4, root);
    root = Insert(3, root);

    printf("Tree in sorted order: ");
    PrintInOrder(root);
    printf("\n");

    printf("Finding Min: %d\n", FindMin(root)->Element);
    printf("Finding Max: %d\n", FindMax(root)->Element);

    printf("\nDeleting node 4 (One child)...\n");
    root = Delete(4, root);
    printf("Tree in sorted order: ");
    PrintInOrder(root);
    printf("\n");

    printf("\nDeleting node 2 (Two children)...\n");
    root = Delete(2, root);
    printf("Tree in sorted order: ");
    PrintInOrder(root);
    printf("\n");

    // Clean up
    root = MakeEmpty(root);

    return 0;
}
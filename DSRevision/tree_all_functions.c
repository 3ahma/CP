#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_SIZE 100

/* ============================================================
   PART 1: NORMAL BINARY TREE WITH INTEGER DATA
   ============================================================ */

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == NULL) {
        return;
    }

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void levelOrder(Node* root) {
    if (root == NULL) {
        return;
    }

    Node* queue[MAX_SIZE];
    int front = 0;
    int rear = 0;

    queue[rear++] = root;

    while (front < rear) {
        Node* current = queue[front++];

        printf("%d ", current->data);

        if (current->left != NULL) {
            queue[rear++] = current->left;
        }

        if (current->right != NULL) {
            queue[rear++] = current->right;
        }
    }
}

int height(Node* root) {
    if (root == NULL) {
        return -1;
    }

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

int countNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countEdges(Node* root) {
    int nodes = countNodes(root);

    if (nodes == 0) {
        return 0;
    }

    return nodes - 1;
}

int countLeaves(Node* root) {
    if (root == NULL) {
        return 0;
    }

    if (root->left == NULL && root->right == NULL) {
        return 1;
    }

    return countLeaves(root->left) + countLeaves(root->right);
}

int countInternalNodes(Node* root) {
    if (root == NULL) {
        return 0;
    }

    if (root->left == NULL && root->right == NULL) {
        return 0;
    }

    return 1 + countInternalNodes(root->left) + countInternalNodes(root->right);
}

int isFullBinaryTree(Node* root) {
    if (root == NULL) {
        return 1;
    }

    if (root->left == NULL && root->right == NULL) {
        return 1;
    }

    if (root->left != NULL && root->right != NULL) {
        return isFullBinaryTree(root->left) &&
               isFullBinaryTree(root->right);
    }

    return 0;
}

int isCompleteBinaryTree(Node* root) {
    if (root == NULL) {
        return 1;
    }

    Node* queue[MAX_SIZE];
    int front = 0;
    int rear = 0;
    int foundNullChild = 0;

    queue[rear++] = root;

    while (front < rear) {
        Node* current = queue[front++];

        if (current->left != NULL) {
            if (foundNullChild) {
                return 0;
            }
            queue[rear++] = current->left;
        } else {
            foundNullChild = 1;
        }

        if (current->right != NULL) {
            if (foundNullChild) {
                return 0;
            }
            queue[rear++] = current->right;
        } else {
            foundNullChild = 1;
        }
    }

    return 1;
}

void freeTree(Node* root) {
    if (root == NULL) {
        return;
    }

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

/* ============================================================
   PART 2: EXPRESSION TREE WITH CHAR DATA
   ============================================================ */

typedef struct ExprNode {
    char data;
    struct ExprNode* left;
    struct ExprNode* right;
} ExprNode;

ExprNode* createExprNode(char value) {
    ExprNode* newNode = (ExprNode*)malloc(sizeof(ExprNode));

    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

ExprNode* constructExpressionTree(char postfix[]) {
    ExprNode* stack[MAX_SIZE];
    int top = -1;

    for (int i = 0; postfix[i] != '\0'; i++) {
        char ch = postfix[i];

        if (ch == ' ') {
            continue;
        }

        if (isalnum((unsigned char)ch)) {
            stack[++top] = createExprNode(ch);
        } else if (isOperator(ch)) {
            if (top < 1) {
                printf("Invalid postfix expression\n");
                return NULL;
            }

            ExprNode* right = stack[top--];
            ExprNode* left = stack[top--];

            ExprNode* node = createExprNode(ch);
            node->left = left;
            node->right = right;

            stack[++top] = node;
        }
    }

    if (top != 0) {
        printf("Invalid postfix expression\n");
        return NULL;
    }

    return stack[top];
}

void printInfix(ExprNode* root) {
    if (root == NULL) {
        return;
    }

    if (isOperator(root->data)) {
        printf("(");
    }

    printInfix(root->left);
    printf("%c", root->data);
    printInfix(root->right);

    if (isOperator(root->data)) {
        printf(")");
    }
}

void printPrefix(ExprNode* root) {
    if (root == NULL) {
        return;
    }

    printf("%c", root->data);
    printPrefix(root->left);
    printPrefix(root->right);
}

void printPostfix(ExprNode* root) {
    if (root == NULL) {
        return;
    }

    printPostfix(root->left);
    printPostfix(root->right);
    printf("%c", root->data);
}

int evaluateExpressionTree(ExprNode* root) {
    if (root == NULL) {
        return 0;
    }

    if (!isOperator(root->data)) {
        return root->data - '0';
    }

    int leftValue = evaluateExpressionTree(root->left);
    int rightValue = evaluateExpressionTree(root->right);

    if (root->data == '+') {
        return leftValue + rightValue;
    } else if (root->data == '-') {
        return leftValue - rightValue;
    } else if (root->data == '*') {
        return leftValue * rightValue;
    } else if (root->data == '/') {
        return leftValue / rightValue;
    }

    return 0;
}

void freeExpressionTree(ExprNode* root) {
    if (root == NULL) {
        return;
    }

    freeExpressionTree(root->left);
    freeExpressionTree(root->right);
    free(root);
}

/* ============================================================
   MAIN FUNCTION FOR TESTING
   ============================================================ */

int main() {
    printf("===== NORMAL BINARY TREE TEST =====\n");

    /*
              60
             /  \
           20    70
          /  \
        10    40
             /  \
           30    50
    */

    Node* root = createNode(60);

    root->left = createNode(20);
    root->right = createNode(70);

    root->left->left = createNode(10);
    root->left->right = createNode(40);

    root->left->right->left = createNode(30);
    root->left->right->right = createNode(50);

    printf("Inorder: ");
    inorder(root);

    printf("\nPreorder: ");
    preorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\nLevel-order: ");
    levelOrder(root);

    printf("\nHeight: %d", height(root));
    printf("\nNumber of nodes: %d", countNodes(root));
    printf("\nNumber of edges: %d", countEdges(root));
    printf("\nNumber of leaves: %d", countLeaves(root));
    printf("\nNumber of internal nodes: %d", countInternalNodes(root));

    printf("\nIs full/proper binary tree? ");
    if (isFullBinaryTree(root)) {
        printf("Yes");
    } else {
        printf("No");
    }

    printf("\nIs complete binary tree? ");
    if (isCompleteBinaryTree(root)) {
        printf("Yes");
    } else {
        printf("No");
    }

    printf("\n\n===== EXPRESSION TREE PRINTING TEST =====\n");

    /*
        Postfix: ab+cde+**
        Infix:   ((a+b)*(c*(d+e)))
        Prefix:  *+ab*c+de
        Postfix: ab+cde+**
    */

    char postfix1[] = "ab+cde+**";
    ExprNode* exprRoot1 = constructExpressionTree(postfix1);

    printf("Infix: ");
    printInfix(exprRoot1);

    printf("\nPrefix: ");
    printPrefix(exprRoot1);

    printf("\nPostfix: ");
    printPostfix(exprRoot1);

    printf("\n\n===== EXPRESSION TREE CALCULATION TEST =====\n");

    /*
        Postfix: 31+3*
        Infix:   ((3+1)*3)
        Result:  12
    */

    char postfix2[] = "31+3*";
    ExprNode* exprRoot2 = constructExpressionTree(postfix2);

    printf("Expression: ");
    printInfix(exprRoot2);

    printf("\nResult: %d", evaluateExpressionTree(exprRoot2));

    printf("\n");

    freeTree(root);
    freeExpressionTree(exprRoot1);
    freeExpressionTree(exprRoot2);

    return 0;
}

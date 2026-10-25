#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int val;
    struct node* next;
}node;

int getMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

void Radix(int arr[], int n){
    int mx = getMax(arr, n);
    node* bins[10];
    node* tails[10];

    for(int e = 1; mx/e > 0; e*=10){
        for(int i =0; i < 10; i++){
            bins[i] = NULL;
            tails[i] = NULL;
        }

        for(int i =0; i < n; i++){
            int dig = (arr[i]/e) % 10;
            node* tmp = (node*)malloc(sizeof(node));
            tmp->val = arr[i];
            tmp->next = NULL;

            if(bins[dig] == NULL){
                bins[dig] = tmp;
                tails[dig] = tmp;
            }
            else{
                tails[dig]->next = tmp;
                tails[dig] = tmp;
            }
        }

        int idx = 0;
        for(int i =0; i < 10; i++){
            node* curr = bins[i];
            while(curr){
                arr[idx++] = curr->val;
                node* tmp = curr;
                curr = curr->next;
                free(tmp);
            }
        }
    }
}

int main(){
    return 0;
}
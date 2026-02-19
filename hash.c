#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 100


typedef struct Node{
    char *key;
    int *val;
    struct Node *next;
}Node;

Node *arr[SIZE];

unsigned long hash(const char *key){
    unsigned long h = 5127;
    int c;
    while((c = *key++)){
        h = ((h << 5) + h) + c;
    }
    return h % SIZE;
};

void insert(const char *key){
    unsigned long idx;
    idx = hash(key);
    Node *newNode = malloc(sizeof(Node));
    newNode->key = strdup(key);
    newNode->val = 0;
    newNode->next = arr[idx];
    arr[idx] = newNode;
}

char query(const char *key){
    unsigned long idx = hash(key);
    Node *curr = arr[idx];
    while (curr!=NULL){
        if(strcmp(key, curr->key)==0){
            return *key;
        }
        curr = curr->next;
    }
    return NULL;
}

void free_memory(){
    for(int i = 0; i<SIZE; i++ ){
    Node *ptr = arr[i];
    while(ptr!=NULL){
        Node *tmp = ptr;
        ptr = ptr -> next;
        free(tmp->key);
        free(tmp);
    }
    arr[i] = NULL;
    }
}

int main(){
    char *names[] = {}
};

#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int val;
    struct Node* next;
}Node;

Node* createNode(int val){
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->val=val;
    newNode->next=NULL;
    return newNode;
}

void insertbegin(Node** head,int val){
    Node* newNode = createNode(val);
    newNode->next=*head;
    *head=newNode;
}

void displaylist(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        printf("%d -> ",temp->val);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertend(Node** head, int val) {
    Node* newNode = createNode(val);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

int main(){

    Node* head = NULL;
    insertbegin(&head,10);
    insertbegin(&head,15);
    insertbegin(&head,25);
    insertend(&head,35);
    displaylist(head);
    printf("Hello");
    return 0;
    
}
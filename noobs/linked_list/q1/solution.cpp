//Write a program in C++ to create a singly linked list containing N integer elements entered by the user.

#include<iostream>
using namespace std;

struct Node{
    int data;
    struct Node *next;
};

struct Node* createNode(int value){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

int main(){
    struct Node* head = createNode(30);
    head->next = createNode(20);
    head->next->next = createNode(10);

    struct Node* temp = head;
    while(temp != NULL){
        printf("%d ->",temp->data);
        temp = temp->next;
    }

    printf("NULL\n");

    return 0;
}
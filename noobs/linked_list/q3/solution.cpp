#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int value){
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

Node* insertAtEnd(Node* head,int x){
    Node* newNode = createNode(x);

    if(head == NULL){
        head = newNode;
        return head;
    }

    Node* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newNode;
    return head;
}

void display(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";
}

int main(){
    Node* head = NULL;

    head = insertAtEnd(head,40);
    head = insertAtEnd(head,80);
    head = insertAtEnd(head,70);

    display(head);
    return 0;
}
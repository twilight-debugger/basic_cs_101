#include<iostream>
using namespace std;

class ListNode{
    public:
        int value = 0;
        ListNode* next = nullptr;
        ListNode(int value){
            this->value = value;
        }
}

int main(){
    ListNode* head = new ListNode(0);
    ListNode* copy = head;
    for(int i  = 1;i <= 9;i++){
        copy->next = new ListNode(i);
        copy = copy->next;
        
    }
    copy = head;
    while(copy != nullptr){
        cout << copy->next << endl;
        copy = copy->next;
    }
    return 0;
}



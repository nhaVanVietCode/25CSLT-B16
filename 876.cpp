#include<iostream>
#include<string.h>
#include<fstream>
const int maxLen = 1000;
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
#define Node ListNode

void pushFront(Node* &head, int x) { 
    Node *newNode = new Node(x); 
    newNode->next = head; 
    head = newNode; 
}

void pushBack(Node* &head, int x) { 
    Node *newNode = new Node(x); 
    if (head == nullptr) { 
        head = newNode; 
        return; 
    } 
    Node *p = head; 
    while (p->next != nullptr) p = p->next; 
    p->next = newNode; 
} 

void popFront(Node* &head) { 
    if (head == nullptr) return; 
    Node* tmp = head;  
    head = head->next; 
    delete tmp; 
}

void popBack(Node* &head) { 
    if (!head) return; 
    if (!head->next) { delete head; head = nullptr; return; } 
 
    Node *p = head, *pre = nullptr; 
    while (p->next) { 
        pre = p; 
        p = p->next;  
    } 
    pre->next = nullptr; 
    delete p; 
}

int Size(Node* head) { 
    int sz = 0; 
    for (Node* p = head; p; p = p->next) 
    sz++; 
    return sz; 
}

Node *getAt(Node *head, int k) {
    Node *p = head;
    for (int i = 1; i <= k-1; i++) p = p->next;
    return p;
}

ListNode* middleNode(ListNode* head) {
    getAt(head, Size(head)/2+1);
}

ListNode* middleNode(ListNode* head) {
    if (head == nullptr) return head;
    if (head->next == nullptr) return head;
    Node *fast, *slow;
    fast = slow = head;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

int main () {


    return 0;
}
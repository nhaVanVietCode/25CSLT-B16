#include<iostream>
#include<string.h>
#include<fstream>
#include<stack>
#include<queue>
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

int getValBack(Node *head) {
    Node *p = head;
    while (p->next) p = p->next;
    return (p->val);
} 

bool isPalindrome(ListNode* head) {
    int n = Size(head);
    for (int i = 1; i <= n/2; i++) 
        if (getAt(head, i)->val != getAt(head, n-i+1)->val) 
            return false;
    return true;
}


void reverseBetween(ListNode* &head, int left, int right) {
    Node *L, *R, *preL, *nxtR, *pre;
    pre = L = R = preL = nxtR = nullptr;
    int i = 1;
    Node *p = head;

    while (p) {
        if (i == left) L = p;
        if (i == right) R = p;
        if (i == left-1) preL = p;
        if (i == right+1) nxtR = p;

        if (left < i && i <= right) {
            Node *nxt = p->next;
            p->next = pre;
            pre = p;
            p = nxt;
        } else {
            pre = p;
            p = p->next;
        }
        i++;
    }

    L->next = nxtR;
    if (preL) preL->next = R;
    else head = R;
}

ListNode* reverseKGroup(ListNode* head, int k) {
    int n = Size(head);
    for (int i = 1; i + k - 1 <= n; i += k)reverseBetween(head, i, i+k-1);
    return head;
}

int main () {

    // push, pop, top
    // pushFront, popFront, head->val;

    // push, pop, front
    // pushBack, popFront, head->val

    // struct stack

    // ((()[()])){(())} stack

    // string 
    // 23*(543+(45-435)) stack
    

    return 0;
}
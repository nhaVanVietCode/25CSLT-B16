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


// == SOLVE ==
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    Node *ans = nullptr;
    while (list1 && list2) {
        if (list1->val < list2->val) pushBack(ans, list1->val), list1 = list1->next;
        else pushBack(ans, list2->val), list2 = list2->next;
    }
    while (list1) pushBack(ans, list1->val), list1 = list1->next;
    while (list2) pushBack(ans, list2->val), list2 = list2->next;
    return ans;
}

int main () {
    int a[] = {1, 2, 4};
    int b[] = {1, 3, 4};
    int nA = 3;
    int nB = 3;
    int nC = 6;
    int c[6];

    int i = 0, j = 0, k = 0;
    while (i < nA && j < nB) {
        if (a[i] < b[j]) c[k++] = a[i++];
        else c[k++] = b[j++];
    }

    while (i < nA) c[k++] = a[i++];
    while (j < nB) c[k++] = b[j++];

    for (int i = 0; i < 6; i++) cout << c[i] << ' ';

    return 0;
}
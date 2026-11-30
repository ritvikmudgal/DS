#include <iostream>
using namespace std;
struct Node { int data; Node* next; };
Node* head = NULL;

void insertBegin(int x) {
    Node* p = new Node{x, head};
    head = p;
}
void insertPos(int x, int pos) {
    if (pos == 1) { insertBegin(x); return; }
    Node* t = head;
    for (int i=1; t && i<pos-1; i++) t=t->next;
    if (!t) { cout<<"Invalid position\n"; return; }
    Node* p = new Node{x, t->next};
    t->next = p;
}
void removeBegin() {
    if (!head) return;
    Node* t=head; head=head->next; delete t;
}
void removePos(int pos) {
    if (!head || pos<1) return;
    if (pos==1) { removeBegin(); return; }
    Node* t=head;
    for (int i=1; t->next && i<pos-1; i++) t=t->next;
    if (!t->next) return;
    Node* p=t->next; t->next=p->next; delete p;
}
Node* search(int x) {
    Node* t=head;
    while(t) { if(t->data==x) return t; t=t->next; }
    return NULL;
}
void display() {
    Node* t=head;
    while(t) { cout<<t->data<<" "; t=t->next; }
    cout<<endl;
}
int main() {
    insertBegin(20); insertBegin(10); insertPos(30,3); display();
    removeBegin(); display(); removePos(2); display();
    Node* p=search(20);
    cout<<(p ? "Found" : "Not found")<<endl;
}

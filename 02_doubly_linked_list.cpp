#include <iostream>
using namespace std;
struct Node { int data; Node *prev, *next; };
Node* head=NULL;
void insertBegin(int x) {
    Node* p=new Node{x,NULL,head};
    if(head) head->prev=p;
    head=p;
}
void insertEnd(int x) {
    Node* p=new Node{x,NULL,NULL};
    if(!head) { head=p; return; }
    Node* t=head;
    while(t->next) t=t->next;
    t->next=p; p->prev=t;
}
void removeBegin() {
    if(!head) return;
    Node* t=head; head=head->next;
    if(head) head->prev=NULL;
    delete t;
}
void removeEnd() {
    if(!head) return;
    Node* t=head;
    while(t->next) t=t->next;
    if(t->prev) t->prev->next=NULL;
    else head=NULL;
    delete t;
}
void display() {
    Node* t=head;
    while(t) { cout<<t->data<<" "; t=t->next; }
    cout<<endl;
}
int main() {
    insertBegin(20); insertBegin(10); insertEnd(30); display();
    removeBegin(); display(); removeEnd(); display();
}

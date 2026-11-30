#include <iostream>
using namespace std;
struct Node { int data; Node* next; };
Node* head=NULL;
void insert(int x) {
    Node* p=new Node{x,NULL};
    if(!head) { head=p; p->next=head; return; }
    Node* t=head;
    while(t->next!=head) t=t->next;
    t->next=p; p->next=head;
}
Node* search(int x) {
    if(!head) return NULL;
    Node* t=head;
    do { if(t->data==x) return t; t=t->next; } while(t!=head);
    return NULL;
}
void removeValue(int x) {
    if(!head) return;
    Node *t=head, *prev=NULL;
    do {
        if(t->data==x) break;
        prev=t; t=t->next;
    } while(t!=head);
    if(t->data!=x) return;
    if(t==head && head->next==head) head=NULL;
    else if(t==head) {
        Node* last=head;
        while(last->next!=head) last=last->next;
        head=head->next; last->next=head;
    } else prev->next=t->next;
    delete t;
}
void display() {
    if(!head) { cout<<"Empty\n"; return; }
    Node* t=head;
    do { cout<<t->data<<" "; t=t->next; } while(t!=head);
    cout<<endl;
}
int main() {
    insert(10); insert(20); insert(30); display();
    removeValue(20); display();
    cout<<(search(30) ? "Found" : "Not found")<<endl;
}

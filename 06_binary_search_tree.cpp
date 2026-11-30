#include <iostream>
using namespace std;
struct Node { int data; Node *left,*right; };
Node* insert(Node* r,int x) {
    if(!r) return new Node{x,NULL,NULL};
    if(x<r->data) r->left=insert(r->left,x);
    else if(x>r->data) r->right=insert(r->right,x);
    return r;
}
Node* search(Node* r,int x) {
    if(!r || r->data==x) return r;
    if(x<r->data) return search(r->left,x);
    return search(r->right,x);
}
Node* minNode(Node* r) {
    while(r->left) r=r->left;
    return r;
}
Node* deleteNode(Node* r,int x) {
    if(!r) return NULL;
    if(x<r->data) r->left=deleteNode(r->left,x);
    else if(x>r->data) r->right=deleteNode(r->right,x);
    else {
        if(!r->left) { Node* t=r->right; delete r; return t; }
        if(!r->right) { Node* t=r->left; delete r; return t; }
        Node* t=minNode(r->right);
        r->data=t->data;
        r->right=deleteNode(r->right,t->data);
    }
    return r;
}
void inorder(Node* r) {
    if(!r) return; inorder(r->left); cout<<r->data<<" "; inorder(r->right);
}
void preorder(Node* r) {
    if(!r) return; cout<<r->data<<" "; preorder(r->left); preorder(r->right);
}
void postorder(Node* r) {
    if(!r) return; postorder(r->left); postorder(r->right); cout<<r->data<<" ";
}
int main() {
    Node* root=NULL;
    root=insert(root,50); root=insert(root,30); root=insert(root,70);
    root=insert(root,20); root=insert(root,40);
    cout<<"Inorder: "; inorder(root);
    cout<<"\nPreorder: "; preorder(root);
    cout<<"\nPostorder: "; postorder(root);
    cout<<"\nSearch 40: "<<(search(root,40)?"Found":"Not found");
    root=deleteNode(root,30);
    cout<<"\nAfter delete: "; inorder(root); cout<<endl;
}

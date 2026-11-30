#include <iostream>
using namespace std;
struct Node { int data,height; Node *left,*right; };
int h(Node* p) { return p ? p->height : 0; }
int mx(int a,int b) { return a>b?a:b; }
Node* makeNode(int x) {
    Node* p=new Node{x,1,NULL,NULL}; return p;
}
int balance(Node* p) { return p ? h(p->left)-h(p->right) : 0; }
Node* rightRotate(Node* y) {
    Node* x=y->left; Node* t=x->right;
    x->right=y; y->left=t;
    y->height=1+mx(h(y->left),h(y->right));
    x->height=1+mx(h(x->left),h(x->right));
    return x;
}
Node* leftRotate(Node* x) {
    Node* y=x->right; Node* t=y->left;
    y->left=x; x->right=t;
    x->height=1+mx(h(x->left),h(x->right));
    y->height=1+mx(h(y->left),h(y->right));
    return y;
}
Node* insert(Node* r,int x) {
    if(!r) return makeNode(x);
    if(x<r->data) r->left=insert(r->left,x);
    else if(x>r->data) r->right=insert(r->right,x);
    else return r;
    r->height=1+mx(h(r->left),h(r->right));
    int b=balance(r);
    if(b>1 && x<r->left->data) return rightRotate(r);
    if(b<-1 && x>r->right->data) return leftRotate(r);
    if(b>1 && x>r->left->data) {
        r->left=leftRotate(r->left); return rightRotate(r);
    }
    if(b<-1 && x<r->right->data) {
        r->right=rightRotate(r->right); return leftRotate(r);
    }
    return r;
}
bool search(Node* r,int x) {
    if(!r) return false;
    if(r->data==x) return true;
    if(x<r->data) return search(r->left,x);
    return search(r->right,x);
}
void inorder(Node* r) {
    if(!r) return; inorder(r->left); cout<<r->data<<" "; inorder(r->right);
}
int main() {
    Node* root=NULL;
    root=insert(root,30); root=insert(root,20); root=insert(root,10);
    root=insert(root,25); root=insert(root,40);
    cout<<"Inorder: "; inorder(root);
    cout<<"\nSearch 25: "<<(search(root,25)?"Found":"Not found")<<endl;
}

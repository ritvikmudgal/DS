#include <iostream>
using namespace std;
int a[100], n=0;
void insert(int x) {
    int i=n; a[n++]=x;
    while(i>0 && a[(i-1)/2]<a[i]) {
        int t=a[i]; a[i]=a[(i-1)/2]; a[(i-1)/2]=t;
        i=(i-1)/2;
    }
}
void deleteRoot() {
    if(n==0) return;
    a[0]=a[n-1]; n--;
    int i=0;
    while(2*i+1<n) {
        int c=2*i+1;
        if(c+1<n && a[c+1]>a[c]) c++;
        if(a[i]>=a[c]) break;
        int t=a[i]; a[i]=a[c]; a[c]=t; i=c;
    }
}
void display() {
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
}
int main() {
    insert(50); insert(30); insert(40); insert(10); insert(20);
    display(); insert(45); display(); deleteRoot(); display();
}

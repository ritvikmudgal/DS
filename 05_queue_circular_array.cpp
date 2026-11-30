#include <iostream>
using namespace std;
const int SIZE=5;
class Queue {
    int a[SIZE], front, rear, count;
public:
    Queue() { front=0; rear=-1; count=0; }
    void enqueue(int x) {
        if(count==SIZE) { cout<<"Full\n"; return; }
        rear=(rear+1)%SIZE; a[rear]=x; count++;
    }
    void dequeue() {
        if(count==0) { cout<<"Empty\n"; return; }
        cout<<"Deleted: "<<a[front]<<endl;
        front=(front+1)%SIZE; count--;
    }
    void display() {
        for(int i=0;i<count;i++) cout<<a[(front+i)%SIZE]<<" ";
        cout<<endl;
    }
};
int main() {
    Queue q;
    q.enqueue(10); q.enqueue(20); q.enqueue(30); q.display();
    q.dequeue(); q.display(); q.enqueue(40); q.display();
}

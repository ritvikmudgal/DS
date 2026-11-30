#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int s[100], top=-1;
void push(int x) { s[++top]=x; }
int pop() { return s[top--]; }
int calc(int a,int b,char op) {
    if(op=='+') return a+b;
    if(op=='-') return a-b;
    if(op=='*') return a*b;
    if(op=='/') return a/b;
    return 0;
}
int postfix(char e[]) {
    top=-1;
    for(int i=0;e[i];i++) {
        if(isdigit(e[i])) push(e[i]-'0');
        else { int b=pop(), a=pop(); push(calc(a,b,e[i])); }
    }
    return pop();
}
int prefix(char e[]) {
    top=-1;
    for(int i=strlen(e)-1;i>=0;i--) {
        if(isdigit(e[i])) push(e[i]-'0');
        else { int a=pop(), b=pop(); push(calc(a,b,e[i])); }
    }
    return pop();
}
int main() {
    char post[]="23*54*+";
    char pre[]="+*23*54";
    cout<<"Postfix: "<<postfix(post)<<endl;
    cout<<"Prefix: "<<prefix(pre)<<endl;
}

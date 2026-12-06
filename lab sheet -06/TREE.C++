#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data; Node*l,*r;
    Node(int x):data(x),l(NULL),r(NULL){}
};
void in(Node*p){if(p){in(p->l);cout<<p->data<<" ";in(p->r);}}
void pre(Node*p){if(p){cout<<p->data<<" ";pre(p->l);pre(p->r);}}
void post(Node*p){if(p){post(p->l);post(p->r);cout<<p->data<<" ";}}
int main(){
    Node*r=new Node(1);
    r->l=new Node(2); r->r=new Node(3);
    r->l->l=new Node(4); r->l->r=new Node(5);
    cout<<"Recursive Inorder: "; in(r);
    cout<<"\nRecursive Preorder: "; pre(r);
    cout<<"\nRecursive Postorder: "; post(r);
    stack<Node*>s; Node*p=r;
    cout<<"\nIterative Inorder: ";
    while(p||!s.empty()){
        while(p) s.push(p),p=p->l;
        p=s.top();s.pop();cout<<p->data<<" ";p=p->r;
    }
    cout<<"\nIterative Preorder: ";
    s.push(r);
    while(!s.empty()){
        p=s.top();s.pop();cout<<p->data<<" ";
        if(p->r)s.push(p->r);
        if(p->l)s.push(p->l);
    }
    cout<<"\nIterative Postorder: ";
    stack<Node*>t; s.push(r);
    while(!s.empty()){
        p=s.top();s.pop();t.push(p);
        if(p->l)s.push(p->l);
        if(p->r)s.push(p->r);
    }
    while(!t.empty()) cout<<t.top()->data<<" ",t.pop();
}
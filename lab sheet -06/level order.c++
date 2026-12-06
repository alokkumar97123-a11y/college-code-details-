#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;Node*l,*r;
    Node(int x):data(x),l(NULL),r(NULL){}
};
int main(){
    Node*r=new Node(1);
    r->l=new Node(2);r->r=new Node(3);
    r->l->l=new Node(4);r->l->r=new Node(5);
    queue<Node*>q;q.push(r);
    cout<<"Level Order: ";
    while(!q.empty()){
        Node*p=q.front();q.pop();
        cout<<p->data<<" ";
        if(p->l)q.push(p->l);
        if(p->r)q.push(p->r);
    }
    q.push(r);bool rev=0;
    cout<<"\nZigzag: ";
    while(!q.empty()){
        int n=q.size();vector<int>a(n);
        for(int i=0;i<n;i++){
            Node*p=q.front();q.pop();
            a[rev?n-1-i:i]=p->data;
            if(p->l)q.push(p->l);
            if(p->r)q.push(p->r);
        }
        for(int x:a)cout<<x<<" ";
        rev=!rev;
    }
}
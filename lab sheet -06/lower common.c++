#include <bits/stdc++.h>
using namespace std;
struct Node{
    int d;Node*l,*r;
    Node(int x):d(x),l(NULL),r(NULL){}
};
Node*lca(Node*p,int a,int b){
    if(!p||p->d==a||p->d==b)return p;
    Node*l=lca(p->l,a,b);
    Node*r=lca(p->r,a,b);
    if(l&&r)return p;
    return l?l:r;
}
Node*bst(Node*p,int a,int b){
    if(!p)return NULL;
    if(a<p->d&&b<p->d)return bst(p->l,a,b);
    if(a>p->d&&b>p->d)return bst(p->r,a,b);
    return p;
}
int main(){
    Node*r=new Node(6);
    r->l=new Node(2);r->r=new Node(8);
    r->l->l=new Node(0);r->l->r=new Node(4);
    r->r->l=new Node(7);r->r->r=new Node(9);
    int a,b;cin>>a>>b;
    Node*p=lca(r,a,b);
    if(p)cout<<"Binary Tree LCA: "<<p->d;
    p=bst(r,a,b);
    if(p)cout<<"\nBST LCA: "<<p->d;
}
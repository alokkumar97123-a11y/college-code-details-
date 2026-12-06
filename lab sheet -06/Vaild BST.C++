#include <bits/stdc++.h>
using namespace std;
struct Node{
    int d;Node*l,*r;
    Node(int x):d(x),l(NULL),r(NULL){}
};
Node*insert(Node*p,int x){
    if(!p)return new Node(x);
    if(x<p->d)p->l=insert(p->l,x);
    else if(x>p->d)p->r=insert(p->r,x);
    return p;
}
bool search(Node*p,int x){
    if(!p)return 0;
    if(p->d==x)return 1;
    return search(x<p->d?p->l:p->r,x);
}
Node*del(Node*p,int x){
    if(!p)return p;
    if(x<p->d)p->l=del(p->l,x);
    else if(x>p->d)p->r=del(p->r,x);
    else{
        if(!p->l)return p->r;
        if(!p->r)return p->l;
        Node*q=p->r;
        while(q->l)q=q->l;
        p->d=q->d;p->r=del(p->r,q->d);
    }
    return p;
}
bool valid(Node*p,long long l,long long r){
    if(!p)return 1;
    return p->d>l&&p->d<r&&valid(p->l,l,p->d)&&valid(p->r,p->d,r);
}
int main(){
    Node*r=NULL;int n,x;
    cin>>n;while(n--){cin>>x;r=insert(r,x);}
    cout<<"Valid BST: "<<(valid(r,LLONG_MIN,LLONG_MAX)?"Yes":"No");
    cin>>x;cout<<"\nSearch: "<<(search(r,x)?"Found":"Not Found");
    cin>>x;r=del(r,x);
    cout<<"\nDeleted: "<<x;
}
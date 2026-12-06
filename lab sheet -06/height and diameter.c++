#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data; Node*l,*r;
    Node(int x):data(x),l(NULL),r(NULL){}
};
int diameter(Node*p,int &d){
    if(!p)return 0;
    int l=diameter(p->l,d),r=diameter(p->r,d);
    d=max(d,l+r);
    return 1+max(l,r);
}
void serial(Node*p,string &s){
    if(!p){s+="# ";return;}
    s+=to_string(p->data)+" ";
    serial(p->l,s);serial(p->r,s);
}
Node* deserial(vector<string>&v,int &i){
    if(v[i]=="#"){i++;return NULL;}
    Node*p=new Node(stoi(v[i++]));
    p->l=deserial(v,i);p->r=deserial(v,i);
    return p;
}
int main(){
    Node*r=new Node(1);
    r->l=new Node(2);r->r=new Node(3);
    r->l->l=new Node(4);
    int d=0,h=diameter(r,d);
    cout<<"Height: "<<h<<"\nDiameter: "<<d<<"\n";
    string s;serial(r,s);
    cout<<"Serialized: "<<s<<"\n";
    stringstream ss(s);vector<string>v;string x;
    while(ss>>x)v.push_back(x);
    int i=0;Node*q=deserial(v,i);
    cout<<"Deserialized Root: "<<q->data;
}
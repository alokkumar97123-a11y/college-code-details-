#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int x):data(x),next(NULL){}
};
Node* reverseK(Node* head,int k){
    Node* cur=head;
    int count=0;
    while(cur && count<k){
        cur=cur->next;
        count++;
    }
    if(count<k) return head;
    Node *prev=NULL,*next=NULL;
    cur=head;
    count=0;
    while(cur && count<k){
        next=cur->next;
        cur->next=prev;
        prev=cur;
        cur=next;
        count++;
    }
    head->next=reverseK(cur,k);
    return prev;
}
int main(){
    int n,k,x;          
    cin>>n;
    Node *head=NULL,*tail=NULL;
    while(n--){
        cin>>x;
        Node*p=new Node(x);
        if(!head) head=tail=p;
        else tail->next=p,tail=p;
    }
    cin>>k;
    head=reverseK(head,k);
    while(head) cout<<head->data<<" ",head=head->next;
}
#include <bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>>h;
    int n,x;
    cin>>n;
    while(n--){
        cin>>x;
        h.push(x);
    }
    cout<<"Min Heap: ";
    auto temp=h;
    while(!temp.empty()){
        cout<<temp.top()<<" ";
        temp.pop();
    }
    if(!h.empty()){
        cout<<"\nExtract Min: "<<h.top();
        h.pop();
    }
    cout<<"\nAfter Extract: ";
    while(!h.empty()){
        cout<<h.top()<<" ";
        h.pop();
    }
}
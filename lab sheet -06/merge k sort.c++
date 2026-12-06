#include <bits/stdc++.h>
using namespace std;
int main(){
    int k;cin>>k;
    priority_queue<int,vector<int>,greater<int>>q;
    for(int i=0;i<k;i++){
        int n,x;cin>>n;
        while(n--){
            cin>>x;
            q.push(x);
        }
    }
    cout<<"Merged List: ";
    while(!q.empty()){
        cout<<q.top()<<" ";
        q.pop();
    }
}
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m=10,x;
    cin>>n;
    vector<vector<int>> chain(m);
    vector<int> hash(m,-1);
    for(int i=0;i<n;i++){
        cin>>x;
        int k=x%m;
        chain[k].push_back(x);
        while(hash[k]!=-1) k=(k+1)%m;
        hash[k]=x;
    }
    cout<<"Chaining:\n";
    for(int i=0;i<m;i++){
        cout<<i<<": ";
        for(int x:chain[i]) cout<<x<<" ";
        cout<<"\n";
    }
    cout<<"Linear Probing:\n";
    for(int i=0;i<m;i++)
        cout<<i<<" : "<<hash[i]<<"\n";
}
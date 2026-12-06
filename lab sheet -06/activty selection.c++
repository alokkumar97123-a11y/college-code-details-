#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    vector<pair<int,int>>a(n);
    for(auto &x:a)cin>>x.first>>x.second;
    sort(a.begin(),a.end(),[](auto x,auto y){
        return x.second<y.second;
    });
    cout<<"Selected Activities: ";
    int end=-1;
    for(auto x:a)if(x.first>=end){
        cout<<"("<<x.first<<","<<x.second<<") ";
        end=x.second;
    }
    int m,W;cin>>m>>W;
    vector<pair<double,int>>v(m);
    for(auto &x:v){
        int w,p;cin>>w>>p;
        x={double(p)/w,w};
    }
    sort(v.rbegin(),v.rend());
    double ans=0;
    for(auto x:v){
        int take=min(W,x.second);
        ans+=take*x.first;W-=take;
        if(!W)break;
    }
    cout<<"\nKnapsack Value: "<<ans;
}
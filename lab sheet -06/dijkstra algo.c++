#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;cin>>n>>m;
    vector<pair<int,int>>g[100];
    while(m--){
        int u,v,w;cin>>u>>v>>w;
        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }
    int s;cin>>s;
    vector<int>d(n,1e9);
    priority_queue<pair<int,int>,
    vector<pair<int,int>>,greater<pair<int,int>>>q;
    d[s]=0;q.push({0,s});
    while(!q.empty()){
        auto [dis,u]=q.top();q.pop();
        if(dis!=d[u])continue;
        for(auto [v,w]:g[u])
            if(d[v]>dis+w){
                d[v]=dis+w;
                q.push({d[v],v});
            }
    }
    for(int i=0;i<n;i++)
        cout<<s<<" to "<<i<<" = "<<d[i]<<"\n";
}
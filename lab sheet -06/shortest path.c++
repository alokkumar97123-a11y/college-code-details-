#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;cin>>n>>m;
    vector<int>g[100];
    while(m--){
        int u,v;cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    int s,d;cin>>s>>d;
    vector<int>dist(n,-1),par(n,-1);
    queue<int>q;q.push(s);dist[s]=0;
    while(!q.empty()){
        int u=q.front();q.pop();
        for(int v:g[u])if(dist[v]==-1){
            dist[v]=dist[u]+1;
            par[v]=u;q.push(v);
        }
    }
    if(dist[d]==-1){cout<<"No Path";return 0;}
    cout<<"Shortest Distance: "<<dist[d]<<"\nPath: ";
    vector<int>p;
    for(int v=d;v!=-1;v=par[v])p.push_back(v);
    reverse(p.begin(),p.end());
    for(int x:p)cout<<x<<" ";
}
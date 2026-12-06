#include <bits/stdc++.h>
using namespace std;
int par[100];
int find(int x){return par[x]==x?x:par[x]=find(par[x]);}
int main(){
    int n,m;cin>>n>>m;
    vector<tuple<int,int,int>>e;
    vector<pair<int,int>>g[100];
    for(int i=0;i<m;i++){
        int u,v,w;cin>>u>>v>>w;
        e.push_back({w,u,v});
        g[u].push_back({v,w});g[v].push_back({u,w});
    }
    iota(par,par+n,0);
    sort(e.begin(),e.end());
    int k=0;
    cout<<"Kruskal MST: ";
    for(auto [w,u,v]:e)
        if(find(u)!=find(v)){
            par[find(u)]=find(v);
            k+=w;
        }
    cout<<k<<"\nPrim MST: ";
    priority_queue<tuple<int,int,int>,
    vector<tuple<int,int,int>>,greater<tuple<int,int,int>>>q;
    vector<int>vis(n,0);
    q.push({0,0,-1});int p=0;
    while(!q.empty()){
        auto [w,u,parent]=q.top();q.pop();
        if(vis[u])continue;
        vis[u]=1;p+=w;
        for(auto [v,c]:g[u])if(!vis[v])
            q.push({c,v,u});
    }
    cout<<p;
}
#include <bits/stdc++.h>
using namespace std;
int n;
bool safe(vector<string>& b,int r,int c){
    for(int i=0;i<r;i++) if(b[i][c]=='Q') return 0;
    for(int i=r-1,j=c-1;i>=0&&j>=0;i--,j--)
        if(b[i][j]=='Q') return 0;
    for(int i=r-1,j=c+1;i>=0&&j<n;i--,j++)
        if(b[i][j]=='Q') return 0;
    return 1;
}
bool solve(vector<string>& b,int r){
    if(r==n) return 1;
    for(int c=0;c<n;c++){
        if(safe(b,r,c)){
            b[r][c]='Q';
            if(solve(b,r+1)) return 1;
            b[r][c]='.';
        }
    }
    return 0;
}
int main(){
    cin>>n;
    vector<string>b(n,string(n,'.'));
    if(solve(b,0)) for(auto s:b) cout<<s<<"\n";
    else cout<<"No solution";
}
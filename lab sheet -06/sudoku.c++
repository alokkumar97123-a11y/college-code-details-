#include <bits/stdc++.h>
using namespace std;

int a[9][9];

bool safe(int r,int c,int x){
    for(int i=0;i<9;i++)
        if(a[r][i]==x || a[i][c]==x) return false;
    int sr=(r/3)*3,sc=(c/3)*3;
    for(int i=sr;i<sr+3;i++)
        for(int j=sc;j<sc+3;j++)
            if(a[i][j]==x) return false;
    return true;
}

bool solve(){
    for(int i=0;i<9;i++)
        for(int j=0;j<9;j++)
            if(a[i][j]==0){
                for(int x=1;x<=9;x++){
                    if(safe(i,j,x)){
                        a[i][j]=x;
                        if(solve()) return true;
                        a[i][j]=0;
                    }
                }
                return false;
            }
    return true;
}

int main(){
    for(int i=0;i<9;i++)
        for(int j=0;j<9;j++)
            cin>>a[i][j];

    if(solve()){
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++)
                cout<<a[i][j]<<" ";
            cout<<"\n";
        }
    }
    else cout<<"No solution";
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int>left;
    priority_queue<int,vector<int>,greater<int>>right;
    int n,x;cin>>n;
    while(n--){
        cin>>x;
        if(left.empty()||x<=left.top())
            left.push(x);
        else right.push(x);
        if(left.size()>right.size()+1){
            right.push(left.top());left.pop();
        }
        if(right.size()>left.size()){
            left.push(right.top());right.pop();
        }
        double median;
        if(left.size()==right.size())
            median=(left.top()+right.top())/2.0;
        else median=left.top();
        cout<<"Median: "<<median<<"\n";
    }
}
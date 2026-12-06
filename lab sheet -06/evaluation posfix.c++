#include <bits/stdc++.h>
using namespace std;
int prec(char c){
    if(c=='^') return 3;
    if(c=='*'||c=='/') return 2;
    if(c=='+'||c=='-') return 1;
    return 0;
}
int main(){
    string s; cin>>s;
    stack<int> st;
    for(char c:s){
        if(isdigit(c)) st.push(c-'0');
        else{
            int b=st.top(); st.pop();
            int a=st.top(); st.pop();
            if(c=='+') st.push(a+b);
            if(c=='-') st.push(a-b);
            if(c=='*') st.push(a*b);
            if(c=='/') st.push(a/b);
        }
    }
    cout<<"Postfix Result: "<<st.top()<<"\n";
    string in; cin>>in;
    stack<char> op;
    string out="";
    for(char c:in){
        if(isalnum(c)) out+=c;
        else{
            while(!op.empty() && prec(op.top())>=prec(c))
                out+=op.top(),op.pop();
            op.push(c);
        }
    }
    while(!op.empty()) out+=op.top(),op.pop();
    cout<<"Infix Postfix: "<<out;
}
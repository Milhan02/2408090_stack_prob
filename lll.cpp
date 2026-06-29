#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 998244353;
bool is_num(char cc){
    if((cc-'0') >= 0 && (cc - '0')<=9) return true;
    else return false;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string cc;
    cin >> cc;
    stack<char>stk;
    ll n = cc.size();
    for(int st=0;st<n;st++){
        if(stk.size()==0){
            stk.push(cc[st]);
        }
        else if(stk.top()==cc[st]){
            stk.pop();
        }
        else{
            stk.push(cc[st]);
        }
    }
    if(stk.size()==0) cout << "YES\n";
    else cout << "NO\n";
}

#include<bits/stdc++.h>
#include<cmath>
using namespace std;
typedef long long ll;
const long long MOD = 1e9 + 7;
ll p10(ll x){
    ll res = 1;
    while(x--) res *= 10;
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    string cc;
    cin >> cc;
    n = cc.size();
    stack<ll>ss;
    map<ll,ll>freq;
    ll sp[n],pp[n];
    for(int st=0;st<n;st++){
        sp[st] = -1;
    }
    ll maxa = 0;
    for(int st=0;st<n;st++){
        if(cc[st]=='('){
            ss.push(st);
        } 
        else{
            if(ss.size()==0){
                sp[st] = -1;       
            }
            else{
                sp[st] = ss.top();
                if(ss.top() - 1 >= 0 && sp[ss.top()-1]>=0){
                    pp[st] = pp[ss.top()-1] + (st - ss.top() + 1);
                }
                else{
                    pp[st] = st - ss.top() + 1;
                }
                ss.pop();
                maxa = max(pp[st],maxa);
                freq[pp[st]]++;
            }
        }
    }
    if(maxa == 0){
        cout << 0 << " " << 1;
        return 0;
    }
    cout << maxa << " " << freq[maxa];
}
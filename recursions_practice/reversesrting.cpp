#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void rev(string &s,ll idx,ll n){
    if(idx == n)
        return;
    rev(s,idx + 1,n);
    cout<<s[idx];
    return;
}

void solve() {
    ll n;
    cin>>n;
    string s;
    cin>>s;
    rev(s,0,n);
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    ll t = 1;
    // cin >> t;
    while(t--) {
       solve();
    }
}
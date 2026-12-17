#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define ios ios_base::sync_with_stdio(false); cin.tie(NULL);
int arraySum(ll idx, ll n , vector<ll> &v) {
    if(idx == n - 1) 
        return v[idx];
    return v[idx] + arraySum(idx + 1, n, v);
}
void solve() {
    ll n ;
    cin>>n;
    vector<ll> v(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i];
    }
    cout<<arraySum(0,n,v)<<endl;
}
int main() {
    ios
    ll t = 1;
    // cin >> t;
    while(t--) {
       solve();
    }
}
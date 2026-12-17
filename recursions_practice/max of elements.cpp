#include <bits/stdc++.h>
using namespace std;
#define ll long long int

ll Max_element(vector<ll> &v, ll n , ll idx) {
    if(idx == n - 1) 
        return v[idx];
    return max(v[idx], Max_element(v, n, idx + 1));
}

void solve() {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    cout<<Max_element(v,n,0)<<endl;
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
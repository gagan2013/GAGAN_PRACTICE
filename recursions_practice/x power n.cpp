#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int xpowerofn(ll x, ll n)
{
    if(n == 0)
        return 1;
    return x * xpowerofn(x,n-1);
}

void solve() {
    ll x, n;  cin >> x >> n;
    cout<<xpowerofn(x,n);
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
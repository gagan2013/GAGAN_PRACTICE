#include <bits/stdc++.h>
using namespace std;
#define ll long long int

ll factorial(ll n) {
    if(n == 0) 
        return 1;
    return n * factorial(n-1);
}

void solve() {
    ll n;
    cin >> n;
    cout << factorial(n) << "\n";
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
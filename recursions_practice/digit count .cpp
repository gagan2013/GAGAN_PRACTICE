#include <bits/stdc++.h>
using namespace std;
#define ll long long int

ll digit_count(ll n)
{
    if(n == 0)
        return 0;
    return n;
}

void solve() {
    ll n;  cin >> n;
    cout << digit_count(n) << endl;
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
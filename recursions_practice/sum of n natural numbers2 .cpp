#include <bits/stdc++.h>
using namespace std;
#define ll long long int

ll sum_of_n_natural_numbers(ll n) {
    if(n == 1) 
        return 1;
    return n + sum_of_n_natural_numbers(n - 1);
}
void solve() {
    ll n;  cin >> n;
    sum_of_n_natural_numbers(n);
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    ll t = 1;
    cin >> t;
    while(t--) {
       solve();
    }
}

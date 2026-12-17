#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void print(ll n)
{
    for (ll i = 0; i < n; i++)
    {
        cout<<"*";
    }
    cout<<endl;
}

void star(ll n , ll idx = 0)
{
    if(idx == n)
        return;
    print(idx);
    star(n , idx + 1);
    print(idx + 1);
}

void solve() {
    ll n;  cin >> n;
    star(n);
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
#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void print(ll n)
{
    for(ll i = 0; i < n;i++)
    {
        cout<<" *";
    }
    cout<<endl;
}

void star(ll n)
{
    if(n == 0)
        return;
    print(n);
    star(n-1);
    print(n+1);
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
#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll fun(const string s,char fi, char se)
{
    ll m=(ll)s.size();
    ll i=-1;
    ll j=-1;
    for (int p = m-1; p >=0 ; p--) {
        if(s[p]==se)
        {
            i=p;
            break;
        }
        if(i==-1) 
        return LLONG_MAX;
        for(ll a=i-1;a>=0;a--)
        {
            if(s[a]==fi)
                j=a;
                break;
        }
    }
    if(j==-1) 
    return LLONG_MAX;
    return (m-1-i)+(i-j-1);
}
int main() 
{
    ll n; cin>>n;
    while(n--)
    {
        string s; cin>>s;
        ll ans=LLONG_MAX;
        ans=min(ans,fun(s,'0','0'));
        ans=min(ans,fun(s,'2','5'));
        ans=min(ans,fun(s,'5','0'));
        ans=min(ans,fun(s,'7','5'));
        cout<<ans<<endl;
    }
}
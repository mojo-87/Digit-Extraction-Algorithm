#include<bits/stdc++.h>
#define ll long long
#define vll vector<ll>
using namespace std;
void solve()
{
    ll n;
    cin>>n;
    vll m;
    ll p=1;
    while(n>0)
    {
        if(n%10>0)
        {
            ll t=n%10;
            m.push_back(p*t);


        }
        p=p*10;
        n=n/10;

    }
    cout<<m.size()<<endl;
    for(auto x:m)
    {
        cout<<x<<" ";
    }
    cout<<endl;



}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll tc;
    cin>>tc;
    while(tc--)
    {
        solve();
    }
}

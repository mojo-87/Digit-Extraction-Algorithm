#include<bits/stdc++.h>
#define ll long long
#define vll vector<ll>
#define no cout<<"NO"<<"\n";
#define yes cout<<"YES"<<"\n";
#define fast() ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
using namespace std;
void solve()
{
    ll a,b;
    cin>>a >>b;
    vll m;
    if(a==b)
    {
        cout<<0<<endl;;
        return ;
    }
    ll MSB_a=0,MSB_b=0;
    for(ll i=50; i>=0; i--)
    {
        if((1LL<<i)&a)
        {
            MSB_a=i;

            break;
        }
    }
    for(ll i=50; i>=0; i--)
    {
        if((1LL<<i)&b)
        {
            MSB_b=i;
            break;
        }
    }
    if(MSB_b>MSB_a)
    {
        cout<<-1<<endl;
        return;
    }
    else
    {
        for(ll i=0; i<=max(MSB_a,MSB_b); i++)
        {
            if((1LL<<i)&a)
            {

                if((1LL<<i)&b)
                {

                }
                else
                {
                    ll digit=(1LL<<i);
                    m.push_back(digit);

                }
            }
            else if((1LL<<i)&b)
            {
                if((1LL<<i)&a)
                {

                }
                else
                {
                    ll digit=(1LL<<i);
                    m.push_back(digit);

                }
            }
        }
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
    fast()
    ll tc;
    cin>>tc;
    while(tc--)
    {
        solve();

    }
    return 0;
}

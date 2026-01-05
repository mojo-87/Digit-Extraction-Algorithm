
#include<bits/stdc++.h>
#define ll long long
#define no cout<<"NO"<<endl;
#define yes cout<<"YES"<<endl;
#define fast() ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
using namespace std;

void solve()
{
    string s;
    cin >> s;
    ll mxn = 0, mxo = 0;

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '1')
        {
            ll cone = 0;
            while (i < s.size() && s[i] == '1')
            {
                cone++;
                i++;
            }
            mxn = max(mxn, cone);
            i--;
        }
        else if (s[i] == '0')
        {
            ll cone = 0;
            while (i < s.size() && s[i] == '0')
            {
                cone++;
                i++;
            }
            mxo = max(mxo, cone);
            i--;
        }
    }

    if (mxo >= 7 || mxn >= 7) yes
        else no
        }

int main()
{
    fast()
    solve();
    return 0;
}

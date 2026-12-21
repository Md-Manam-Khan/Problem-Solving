#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll weight;
    cin>>weight;
    if (((weight % 2) == 0) && (weight != 2))
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    return 0;
}
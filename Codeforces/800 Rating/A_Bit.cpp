#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using str = string;
int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll statementCount, x = 0;
    cin >> statementCount;
    while (statementCount--)
    {
        str statement;
        cin>>statement;
        if (statement[1] == '+')
        {
            ++x;
        }       
        else
        {
            --x;
        } 
    }
    cout << x;
}
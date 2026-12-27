#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll problemCount, solvedProblem = 0;
    cin>>problemCount;
    while (problemCount--)
    {
        ll vasya, petya, tonya;
        cin>>vasya>>petya>>tonya;
        if ((vasya + petya + tonya) >= 2)
        {
            ++solvedProblem;
        }
    }
    cout<<solvedProblem<<"\n";
}
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using str = string;
int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll number;
    cin>>number;
    while(number--)
    {
        str word;
        cin>>word;
        if (word.size() <= 10)
        {
            cout<<word<<"\n";
        }
        else
        {
            cout<<word[0]<<word.size() - 2<<word[word.size() - 1]<<"\n";
        }
    }
    return 0;
}
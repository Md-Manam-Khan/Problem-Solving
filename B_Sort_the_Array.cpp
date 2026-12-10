
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> b = a;
    sort(b.begin(), b.end());

    int l = 0, r = n - 1;

    while (l < n && a[l] == b[l]) {
        l++;
    }

    while (r >= 0 && a[r] == b[r]) {
        r--;
    }

    reverse(a.begin() + l, a.begin() + r + 1);

    if (is_sorted(a.begin(), a.end())) {
        cout << "yes\n";
        cout << l + 1 << " " << r + 1 << '\n';
    }
    else {
        cout << "no\n";
    }

    return 0;
}

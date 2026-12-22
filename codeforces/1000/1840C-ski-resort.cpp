#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n,k,q;
    cin >> n>> k>> q;

    vi temp(n);
    for (int i = 0; i < n; i++) cin>> temp[i];

    ll ans = 0;
    int i = 0;
    int j = 0;

    ll x = 0;
    while (j < n) {
        if (temp[j] > q) {
            i = j + 1;
            j++;
            x = 0;
            continue;
        }

        if (j - i + 1 >= k) {
            x++;
            ans += x;
        }

        j++;
    }

    cout<<ans<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin>>t;
    while(t--) solve();
    return 0;
}
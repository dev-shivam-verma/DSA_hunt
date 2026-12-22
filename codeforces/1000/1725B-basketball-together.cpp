#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n, d;
    cin >> n>> d;

    vi powers(n);
    for (int i = 0; i < n; i++) cin>>powers[i];

    sort(powers.begin(), powers.end());
    
    int players_remaining = n;
    int win = 0;
    for (int i = n - 1; i >= 0; i--) {
        int power = powers[i];
        int players_required = d/power + 1;

        if (players_remaining >= players_required) {
            win++;
            players_remaining -= players_required;
        } else break;
    }



    cout<<win<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
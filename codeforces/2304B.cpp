#include <bits/stdc++.h>
using namespace std;

// ---------- Type Aliases ----------
using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<ll>;

// ---------- Constants ----------
const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

// ---------- Solve Function ----------
void solve() {
    string entry; 
    cin>> entry;

    if (entry[entry.size() - 1] == 'L' ) cout<<-1<<"\n";
    else {
        ll ch = 1;
        for (int i = entry.size() - 1; i >= 0; i--) {
            if (entry[i] == 'S') ch = ch * 2 + 1;
            else ch += 1;
        }

        cout<<ch<<"\n";
    }
}

// ---------- Main Function ----------
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
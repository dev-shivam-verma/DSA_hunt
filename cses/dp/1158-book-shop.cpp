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
    int n, x;
    cin>>n>>x;

    vi prices(n), pages(n);

    for (int i = 0; i < n; i++) cin>>prices[i];
    for (int i = 0; i < n; i++) cin>>pages[i];

    vi dp_prev(x + 1);
    vi dp_new(x + 1);
    
    for (int i = 1; i <= n; i++) {
        for (int cap = 0; cap <= x; cap++) {
            
            int take = cap < prices[i - 1]? 0: dp_prev[cap - prices[i - 1]] + pages[i - 1];
            int not_take = dp_prev[cap];

            dp_new[cap] = max(take, not_take);
        }

        dp_prev = dp_new;
    }

    cout<<dp_new[x];
}

// ---------- Main Function ----------
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
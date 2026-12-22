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
    int n,m;
    cin>>n>>m;

    vi arr(n);
    for (int i = 0; i < n; i++) cin>>arr[i];

    vi dp_prev(m + 2, 0);
    vi dp_new(m + 2, 0);

    if (arr[0] != 0) dp_prev[arr[0]] = 1;
    else fill(dp_prev.begin(), dp_prev.end(), 1);

    for (int i = 1; i < n; i++) {
        int curr = arr[i];
        fill(dp_new.begin(), dp_new.end(), 0);

        for (int j = 1; j <= m; j++) {
            if (curr == 0 || j == curr) {
                for (int x = -1; x <= 1; x++) {
                    dp_new[j] = (dp_new[j] + dp_prev[j + x]) % MOD;
                }
            }
        }

        dp_prev = dp_new;
    }

    int ans = 0; 

    for (int i = 1; i <= m; i++) {
        ans = (ans + dp_prev[i]) % MOD;
    }

    cout<<ans;   
    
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
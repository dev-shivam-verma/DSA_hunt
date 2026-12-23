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
    int n; 
    cin>>n; 
    vi arr(n); 
    
    int ans = 0; 
    for (int i = 0; i < n; i++) {
        int x; 
        cin>>x; 

        ans = max(ans, x - (i == 0 || i == n - 1? 1:2));
    }
    cout<<ans<<"\n";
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
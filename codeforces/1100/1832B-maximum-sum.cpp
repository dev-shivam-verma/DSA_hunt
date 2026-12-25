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
    int n, k;
    cin>>n>>k;

    vll arr(n);

    for (int i = 0; i < n; i++) {
        cin>>arr[i];
    }

    sort(arr.begin(), arr.end());
    for (int i = 1; i < n; i++) arr[i] += arr[i - 1];

    int i = 0, j = n - 1 - k;
    ll ans = arr[j];

    i += 2; j++;
    
    while(k--) {
        ans = max(ans, arr[j] - arr[i - 1]);
        i += 2; 
        j++;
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

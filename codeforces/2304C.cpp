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
    int n,s;

    cin>>n>>s;

    int sum = n * (n + 1) / 2;

    if (sum > s) {
        cout<<-1<<"\n";
        return;
    }

    vi arr(n);
    for (int i = 0; i < n; i++) arr[i] = i + 1;

    int diff = s - sum; 
    int q = diff/n, r = diff % n;

    for (int i = 1; i <= n; i++) {
        cout<<i + q + (i > n - r)<<" \n"[i == n];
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
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    vi a(n);

    for (int i = 0; i < n; i++) cin>>a[i];

    int sum = a[0];
    int max_sum = a[0];
    int prev_parity = abs(sum % 2);

    for (int i = 1; i < n; i++) {
        if (prev_parity == abs(a[i] % 2) || sum < 0) sum = a[i];
        else sum += a[i];

        max_sum = max(max_sum, sum);
        prev_parity = abs(a[i] % 2);
    }
    
    cout<<max_sum<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}
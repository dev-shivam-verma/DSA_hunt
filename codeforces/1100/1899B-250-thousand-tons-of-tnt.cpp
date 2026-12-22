#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    vl a(n);
    for (int i = 0; i < n; i++) cin>>a[i];

    set<int> s;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            s.insert({i, n/i});
        }
    }   

    vl prefix_sum(n, 0);
    prefix_sum[0] = a[0];

    for (int i = 1; i < n; i++) {
        prefix_sum[i] = prefix_sum[i - 1] + a[i];
    }

    ll max_diff = 0; 

    for (auto k: s) {
        ll min_sum = LLONG_MAX;
        ll max_sum = 0; 

        for (int i = k - 1; i < n; i += k) {
            ll sum = 0;
            if (i == k - 1) {
                sum = prefix_sum[i];
            } else {
                sum = prefix_sum[i] - prefix_sum[i - k];
            }

            min_sum = min(min_sum, sum);
            max_sum = max(max_sum, sum);
            
        }

        max_diff = max(max_diff, max_sum - min_sum);
    }



    cout<<max_diff<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}
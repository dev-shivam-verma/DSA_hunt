#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n,x;
    cin >> n>>x;
    vl arr(n);
    for (int i = 0; i < n; i++) cin>>arr[i];

    ll count = 0, l = arr[0] - x, r = arr[0] + x; 

    for (auto i: arr) {
        ll a = i - x, b = i + x;

        if (a <= r && b >= l) {
            l = max(l, a);
            r = min(r, b);
        } else {
            l = a;
            r = b;
            count++;
        }
    }

    cout<<count<< "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}
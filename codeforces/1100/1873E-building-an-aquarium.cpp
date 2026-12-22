#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

bool is_valid_h(vl arr, int n, ll h, int x) {
    ll water = 0; 

    for(auto i: arr) {
        water += h > i? h - i: 0;
    }

    return water <= x;
}

void solve() {
    int n,x;
    cin>>n>>x;

    vl arr(n);
    for (int i = 0; i < n; i++) {
        cin>>arr[i];
    }


    ll i = 1, j = 2 * pow(10,9);

    ll h = i;

    while(i <= j) {
        ll mid = (i + j) / 2;

        if (is_valid_h(arr, n, mid, x)) {
            h = mid;
            i = mid + 1;
        } else {
            j = mid - 1;
        }
    }

    cout<<h<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

void solve() {
    ll n, c;
    cin>>n>>c;

    vl s(n);
    for (int i = 0; i < n; i++) {
        cin>>s[i];
    }


    ll i = 1;
    ll j = 1e9;
    ll ans = 1;

    while (i <= j) {
        ll mid = (i + j) / 2; 

        ll area = 0; 
        for (int x = 0; x < n; x++){
            ll side = (s[x] + 2 * mid);
            if (side > 1e9 || side * side > c - area) {
                area = c + 1;
                break;
            }
            area += side * side;
            
        }

        if (area > c) {
            j = mid - 1; 
        } else if (area < c) {
            i = mid + 1;
        } else {
            ans = mid;
            break;
        }
    }

    

    cout<<ans<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}
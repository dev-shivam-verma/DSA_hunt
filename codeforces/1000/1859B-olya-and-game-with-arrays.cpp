#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;

    ll sum_second_min = 0;
    ll min_second_min = LLONG_MAX;
    ll min_min = LLONG_MAX;

    for (int i=0; i<n; i++) {
        int m;
        cin>> m;

        ll first_min = LLONG_MAX;
        ll second_min = LLONG_MAX;

        for (int j=0; j<m; j++) {
            ll x; 
            cin>> x;

            if (x < first_min) {
                second_min = first_min;
                first_min = x;
            } else if (x < second_min) {
                second_min = x;
            }
        }


        sum_second_min += second_min;
        min_second_min = min(min_second_min, second_min);
        min_min = min(min_min, first_min);
    }


    ll ans = sum_second_min - min_second_min + min_min;
    
    cout<<ans<<endl;
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin>>t; 
    while (t--) solve();
    return 0;
}
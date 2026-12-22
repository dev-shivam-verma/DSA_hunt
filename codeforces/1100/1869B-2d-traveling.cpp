#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;


void solve() {
    ll n,k,a,b;
    cin>>n>>k>>a>>b;

    vector<vector<ll>> coordinates(n, vector<ll>(2,0));
    for (ll i = 0; i < n; i++) {
        cin>>coordinates[i][0];
        cin>>coordinates[i][1];        
    }

    // to map with index 
    a--; b--; k--;

    
    ll direct_cost = abs(coordinates[a][0] - coordinates[b][0]) + abs(coordinates[a][1] - coordinates[b][1]);
    ll a_to_major = LLONG_MAX;
    ll b_to_major = LLONG_MAX;
    ll major_city_route_cost = LLONG_MAX;

    for (int i = 0; i <= k; i++) {
        a_to_major = min(a_to_major, abs(coordinates[a][0] - coordinates[i][0]) + abs(coordinates[a][1] - coordinates[i][1]));
        b_to_major = min(b_to_major, abs(coordinates[b][0] - coordinates[i][0]) + abs(coordinates[b][1] - coordinates[i][1]));
        
        major_city_route_cost = a_to_major + b_to_major;
    }

    ll ans = min(direct_cost, major_city_route_cost);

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
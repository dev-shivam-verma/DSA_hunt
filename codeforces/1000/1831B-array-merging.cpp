#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    
    unordered_map<int, int> map1;
    unordered_map<int, int> map2;
    
    int freq = 1;
    int item;
    cin>>item;

    for (int i = 1; i < n; i++) {
        int x; 
        cin>>x;
        
        if (x != item) {
            if (map1.find(item) != map1.end()) {
                map1[item] = max(freq, map1[item]);
            } else {
                map1.insert({item, freq});
            }

            freq = 1;
            item = x;
        } else freq++;
    }

    if (map1.find(item) != map1.end()) {
        map1[item] = max(freq, map1[item]);
    } else {
        map1.insert({item, freq});
    }
    
    freq = 1;
    cin>>item;
    for (int i = 1; i < n; i++) {
        int x; 
        cin>>x;
        
        if (x != item) {
            if (map2.find(item) != map2.end()) {
                map2[item] = max(freq, map2[item]);
            } else {
                map2.insert({item, freq});
            }

            freq = 1;
            item = x;
        } else freq++;
    }

    if (map2.find(item) != map2.end()) {
        map2[item] = max(freq, map2[item]);
    } else {
        map2.insert({item, freq});
    }


    int ans = 0;

    for (const auto& [val, count] : map1) {
        int total = count;
        if (map2.count(val)) total += map2[val];
        ans = max(ans, total);
    }

    for (const auto& [val, count] : map2) {
        int total = count;
        if (map1.count(val)) total += map1[val];
        ans = max(ans, total);
    }


    cout<<ans<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>> t;
    while(t--) solve();
    return 0;
}
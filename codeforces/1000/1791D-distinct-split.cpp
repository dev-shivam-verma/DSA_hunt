#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n;
    cin >> n;
    string s;
    cin>>s;
    
    vi hash1(26, 0);
    vi hash2(26, 0);

    int count1 = 0;
    int count2 = 0;

    for(auto i: s) {
        hash2[i - 'a']++;

        if (hash2[i - 'a'] == 1) count2++;
    }


    int maxCount = 0;
    for(auto i: s) {
        hash1[i - 'a']++;
        hash2[i - 'a']--;

        if (hash1[i - 'a'] == 1) count1++;
        if (hash2[i - 'a'] == 0) count2--;

        maxCount = max(maxCount, count1 + count2);
    }

    cout<<maxCount<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>> t; 
    while(t--) solve();
    return 0;
}


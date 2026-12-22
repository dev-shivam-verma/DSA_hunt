#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;




void solve() {
    int n;
    string sound;
    cin>> n >> sound;

    int i = 0; 
    int m = 0, e = 0, o = 0, w = 0;
    while (i < n && tolower(sound[i])== 'm') {
        m++;
        i++;
    }

    while (i < n && tolower(sound[i])== 'e') {
        e++;
        i++;
    }

    while (i < n && tolower(sound[i])== 'o') {
        o++;
        i++;
    }

    while (i < n && tolower(sound[i])== 'w') {
        w++;
        i++;
    }

    if (i == n && m > 0 && e > 0 && o > 0 && w > 0) {
        cout<<"YES\n";
    } else {
        cout<<"NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}
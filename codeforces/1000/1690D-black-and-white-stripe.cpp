#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n,k;
    cin >> n>>k;
    string s;
    cin>> s;

    int i = 0, j = 0; 
    int maxB = 0, currB = 0;
    while (j < n) {
        if (s[j] == 'B') currB++;
        if (j - i + 1 >= k) {
            maxB = max(maxB, currB);

            if (s[i] == 'B') currB--;
            i++;
        }
        j++;
    }

    cout<<k - maxB<<"\n";       
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}
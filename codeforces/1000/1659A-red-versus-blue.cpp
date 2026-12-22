#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;

using vi = vector<int>;

void solve() {
    int n,r,b;
    cin >> n>> r>> b;

    int extras = r % (b + 1);
    for (int i = 0; i < b; i++) {
        for (int j = 0; j < r/(b + 1); j++) {
            cout<<"R";
        }
        if(extras) {
            cout<<"R";
            extras--;
        }

        cout<<"B";
    }

    for (int j = 0; j < r/(b + 1); j++) {
        cout<<"R";
    }

    cout<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

     int t;
     cin>>t;
     while(t--) solve();
    return 0;
}
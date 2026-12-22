#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vl = vector<long long>;
using vi = vector<int>;

void solve() {
    int n, k; 
    cin>>n>>k;

    vi a(n);
    for (int i = 0; i < n; i++) cin>>a[i];

    int i = n - k + 1;
    int x = 0, y = 0; 

    set<int> s;
    for(int v = 0; v < i; v++) {
        s.insert(a[v]);
    }

    int largest_idx = 0, mex=-1; 
    for (int v = 0; v < i; v++ ){
        if (a[largest_idx] < a[v]) largest_idx = v;
        if (s.find(v) == s.end() && mex == -1){
            mex = v;
        }
    }
    if (mex == -1) mex = i;

    if (mex < i) {
        for (int v = i; v < n; v++) {
            if (a[v] == mex) {
                y = v;
                break;
            }
        }

        x = largest_idx;
        cout<<++x<<" "<<++y<<"\n";
    } else {
        cout<<-1<<"\n";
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
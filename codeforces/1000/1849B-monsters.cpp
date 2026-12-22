#include <bits/stdc++.h>
using namespace std;
using ll = long long;

using vi = vector<int>;

void solve() {
    int n,k;
    cin>>n>>k;
    auto comp = [] (pair<int,int> &a,  pair<int,int> &b) {
        if (a.first != b.first) {
            return a.first < b.first;
        }

        return a.second > b.second;
    };

    priority_queue pq(comp, vector<pair<int,int>>{});

    for (int i = 0; i < n; i++) {
        int x; 
        cin>>x; 

        pair<int,int> element;

        if (x % k == 0) element = {k, i + 1};
        else element = {x % k, i + 1};

        pq.push(element);
    }    

    while (!pq.empty()) {
        pair<int,int> element = pq.top();
        pq.pop();

        cout<<element.second<<" ";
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
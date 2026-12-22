    #include <bits/stdc++.h>
    using namespace std;
    using ll = long long;
    using vl = vector<long long>;
    using vi = vector<int>;

    void solve() {
        int n,k;
        cin>>n>>k;
        vi a(n);

        ll sum = 0; 
        for (int i = 0; i < n; i++) {
            cin>>a[i];
            sum += a[i];
        }
        sort(a.begin(), a.end());

        vl pre(n/2, 0), post(n, 0);
        pre[0] = a[0] + a[1];
        post[0] = a[n - 1];
        post[1] = post[0] + a[n - 2];
        int idx = 1; 

        for (int i = 2; i < n; i++) {
            post[i] = post[i - 1] + a[n - i - 1];
            
            if (i % 2 == 0) {
                pre[idx] = pre[idx - 1] + a[i];
            } else {
                pre[idx] += a[i];
                idx++;
            }
        }


        int maxSum = 0;
        for (int i = 0; i <= k; i++) {
            int _sum = sum;
            if (i > 0) _sum -= pre[i - 1];
            if (i < k) _sum -= post[k - i - 1];

            maxSum = max(maxSum, _sum);
        }

        cout<<maxSum<<"\n";
    }

    int main() {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int t;
        cin >> t;
        while (t--) solve();

        return 0;
    }
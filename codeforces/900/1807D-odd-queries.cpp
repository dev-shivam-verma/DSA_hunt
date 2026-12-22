#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, q;
        cin>>n>>q;

        vector<int> prefixSum(n + 1, 0);
        cin>>prefixSum[1];

        for (int i=2; i<=n; i++) {
            int x;
            cin>>x;
            prefixSum[i] = x + prefixSum[i - 1];
        }

        for (int i=0; i<q; i++) {
            int l,r,k;
            cin>>l>>r>>k;
            
            int elements = r - l + 1;
            int addAmt = elements * k;
            int subAmt = prefixSum[r] - prefixSum[l - 1];

            int newSum = prefixSum[n] - subAmt + addAmt;
            string msg = newSum % 2 == 0? "NO": "YES" ;

            cout<< msg<< "\n";
        }
    }
return 0;}
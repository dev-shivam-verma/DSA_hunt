#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;

        vector<long long> diffs(n,0);

        for (long long i = 0; i < n; i++){
            cin>>diffs[i];
        }

        sort(diffs.begin(), diffs.end());
        
        bool flag = false;

        int pivot = 0; 
        int maxRange = 0;

        for (long long i=0; i<n; i++) {
            int range = i - pivot + 1;
            maxRange = max(maxRange, range);
            if (i < n - 1 && diffs[i + 1] - diffs[i] > k) pivot = i+1;          
        }
        
        cout<<n-maxRange<<"\n";

    }
return 0;}
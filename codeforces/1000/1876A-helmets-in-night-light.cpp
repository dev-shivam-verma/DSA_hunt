#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,p;
        cin>>n>>p;

        vector<vector<long long>> data(n, vector<long long>(2,0));
        for (int i=0; i<n; i++) cin>>data[i][1];
        for (int i=0; i<n; i++) cin>>data[i][0];

        sort(data.begin(), data.end());
        long long cost = p;
        long long informed = 1;

        for (auto i: data) {
            if (i[0] >= p) break;

            int canInformed = n - informed;
            if (i[1] > canInformed) {
                informed += canInformed;
                cost += i[0] * canInformed; 
                break;
            } else {
                informed += i[1];
                cost += i[1] * i[0];
            }
        }

        cost += (n - informed) * p;       

        cout<<cost<<endl;
    }
return 0;}
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<long long,long long> map;
        long long mostFreq;
        cin>>mostFreq;
        map.emplace(mostFreq, 1);

        for (int i=1; i<n; i++) {
            long long x;
            cin>>x;

            if (map.find(x) != map.end()) {
                map[x]++;
            } else {
                map.emplace(x,1);
            }

            if (map[mostFreq] < map[x]) mostFreq = x;
        }

        long long ops = 0;

        ops += n - map[mostFreq];


        long long freq = map[mostFreq];
        while (freq < n) {
            ops++;
            freq *= 2;
        }

        cout<<ops<<"\n";
    }
return 0;}
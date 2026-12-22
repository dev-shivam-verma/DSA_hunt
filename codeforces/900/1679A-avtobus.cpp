#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;

        if (n < 4 || n % 2 != 0) cout<<-1<<"\n";
        else {
            long long maxBus = n/4;
            long long minBus = (n + 5)/6;

            cout<<minBus<<" "<<maxBus<<"\n";
        }
    }
return 0;}
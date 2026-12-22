#include<bits/stdc++.h>
using namespace std;


int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b; 
        b = temp;
    }

    return a;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> permutation(n);
        for (int i=0; i<n; i++){
            cin>>permutation[i];
        }
        int i = 0;

        while (i < n && permutation[i] == i + 1 ) i++;
        int k = abs(permutation[i] - i - 1);

        for (; i<n; i++) {
            if (permutation[i] != i+1) {
                int mn = min (k, abs(permutation[i] - i - 1));
                int mx = max (k, abs(permutation[i] - i - 1));
                k = gcd(mx, mn);
            }
        }

        cout<<k<<"\n";
    }
return 0;}
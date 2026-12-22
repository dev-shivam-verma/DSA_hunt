#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n; 
        cin>>n;

        vector<char> sign(n);
        for (int i=0; i<n; i++){
            cin>>sign[i];
        }

        int maxStreak = 1; 
        int currentStreak = 1;

        for (int i=1; i<n; i++) {
            if (sign[i] == sign[i - 1]) currentStreak++;
            else currentStreak = 1;

            maxStreak = max(maxStreak, currentStreak);
        }


        cout<< maxStreak + 1<< "\n";
    }
return 0;}
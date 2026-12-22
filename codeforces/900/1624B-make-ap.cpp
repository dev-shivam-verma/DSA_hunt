#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b,c;
        cin>>a>>b>>c;

        string msg = "NO";

        if (a + c ==  2*b) msg = "YES";
        else {
            long long _a = 2*b - c;
            long long _c = 2*b - a;
            long long _b = (a + c)/2;

            if (_a/a > 0 && _a % a == 0) msg = "YES";
            if (_b/b > 0 && _b % b == 0 && (a + c) % 2 == 0) msg = "YES";
            if (_c/c > 0 && _c % c == 0) msg = "YES";
        }


        cout<<msg<<endl;
    }
return 0;}
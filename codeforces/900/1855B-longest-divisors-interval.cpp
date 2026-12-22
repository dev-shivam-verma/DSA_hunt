    #include<bits/stdc++.h>
    using namespace std;

    int main(){
        long long t;
        cin>>t;
        while(t--){
            long long n; 
            cin>>n;

            long long i = 1; 
            while (n % i == 0) i++;

            cout<<--i<<"\n";
        }
    return 0;
    }
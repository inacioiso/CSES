#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    ll insta = 1;

    while(cin >> n){
        ll res = 1;

        if(n <= 1){
            cout << 1 << endl;
            return 0;
        } 

        for(ll i=2; i<=n; i++){
            res *= i;
            
            while(res%10 == 0){
                res /= 10;
            }

            res %= 1000000000;
        }

        cout << "Instancia " << insta++ << endl;
        cout << (res%10) << endl;
    }
}
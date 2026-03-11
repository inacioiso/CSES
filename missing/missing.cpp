#include <iostream>
#define ll long long

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    ll expected = n*(n+1)/2;
    ll sum = 0;

    for(int i =0; i < n-1; i++){
        ll x;
        cin >> x;
        sum += x;
    }

    cout << expected - sum << endl;
}
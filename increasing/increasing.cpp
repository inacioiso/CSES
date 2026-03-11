#include <iostream>
#define ll long long

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;

    ll moves=0, last=0; 
    cin >> last;

    for(int i=1; i < n; i++){
        ll x;
        cin >> x;

        if(x < last){
            moves += last - x;
        } else {
            last = x;
        }
    }

    cout << moves << endl;

}
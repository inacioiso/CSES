#include <iostream>
#include <string>
#define ll long long

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    ll maxL = 1, currL = 1;

    for(int i =1; i < (int)s.size(); i++){
        if (s[i] == s[i-1]) {
            currL++;
        } else {
            maxL = max(maxL, currL);
            currL = 1;
        }
    }

    maxL = max(maxL, currL);

    cout << maxL << endl;

}
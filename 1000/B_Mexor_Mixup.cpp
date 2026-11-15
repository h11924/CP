#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<long long, long long>;
using vi = vector<int>;
using vll = vector<long long>;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

long long xor_till(long long n) {
    if (n % 4 == 0) return n;
    if (n % 4 == 1) return 1;
    if (n % 4 == 2) return n + 1;
    return 0;
}

int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll a,b;
        cin>>a>>b;

        long long arr_xor = xor_till(a - 1);

        if (arr_xor == b) {
            cout << a << "\n";
        } else if ((arr_xor ^ b) != a) {
            cout << a + 1 << "\n";
        } else {
            cout << a + 2 << "\n";
        }


    }
    
    return 0;
}


/*

Move-Item ".\B_Mexor_Mixup.cpp" ".\1000\B_Mexor_Mixup.cpp"
git add "1000/B_Mexor_Mixup.cpp"
git commit -m "B_Mexor_Mixup.cpp"
git pull --rebase origin master
git push origin master

*/
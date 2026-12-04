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

void solve() {
    
}

int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n, x, y;
    cin >> n >> x >> y;

    // 1. Find indices divisible by BOTH x and y (they cancel out: +p[i] - p[i] = 0)
    ll lcm = (x / __gcd(x, y)) * y;
    ll common = n / lcm;

    // 2. Count pure '+' slots (only divisible by x) and pure '-' slots (only divisible by y)
    ll plus_count = (n / x) - common;
    ll minus_count = (n / y) - common;

    // 3. Put the 'plus_count' LARGEST numbers (n, n-1, ...) into the '+' slots
    // Formula for sum of k largest numbers from 1..n: k * (2*n - k + 1) / 2
    ll plus_sum = plus_count * (2 * n - plus_count + 1) / 2;

    // 4. Put the 'minus_count' SMALLEST numbers (1, 2, ...) into the '-' slots
    // Formula for sum of k smallest numbers from 1..n: k * (k + 1) / 2
    ll minus_sum = minus_count * (minus_count + 1) / 2;

    // 5. Maximum score = largest numbers added - smallest numbers subtracted
    cout << plus_sum - minus_sum << "\n";
    }
    
    return 0;
}


/*

Move-Item -Force ".\D_Plus_Minus_Permutation.cpp" ".\1200\D_Plus_Minus_Permutation.cpp"
git add "1200\D_Plus_Minus_Permutation.cpp"
git commit -m "D_Plus_Minus_Permutation.cpp"
git pull --rebase origin master
git push origin master

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/
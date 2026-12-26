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
        ll n;
        cin>>n;

        string s;
        cin>>s;

        ll cnt0=0;
        for(ll i=0;i<n;i++){
            if(s[i]=='0') cnt0++;
        }

        //now here we make a lot of cases on how the game goes on
        if (cnt0 == 1 || cnt0 % 2 == 0) {
        cout << "BOB\n";
    } else {
        cout << "ALICE\n";
    }
    }

    return 0;
}

/*

Move-Item ".\B_1_Palindrome_Game_easy_version.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

B_1_Palindrome_Game_easy_version.cpp  1527B1
*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/

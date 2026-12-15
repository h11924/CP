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

/*void flip(vector<char>&flipped,bool flipped,ll stop) {
    for(ll i=0;i<=stop;i++){
        if(diff[i]=='S'){
            diff[i]='D';
        }else{
            diff[i]='S';
        }
    }

    if(flipped==true){
        flipped=false;
    }else{
        flipped=true;
    }

}*/
//we either need a flipped boolean or we either need to originally flip it

int main() {
    fast_io();

    int t = 1;
    cin >> t;

    while (t--) {
        ll n;
        cin>>n;
        string a, b;
        cin >> a >> b;
        vector<char>diff(n);
        for(ll i=0;i<n;i++){
            if(a[i]==b[i]){
                diff[i]='S';
            }else{
                diff[i]='D';
            }
        }

        //now count all
        ll zero=0;
        ll one=0;
        bool flipped = false;
        bool ok = true;

        for(ll i=0;i<n;i++){
            if(a[i]=='0') zero++;
            else one++;
        }

        //now we start from the end and keep moving

        for(ll i=n-1;i>=0;i--){
            //if same than we are just moving back
            char cur = diff[i];
            if (flipped == true) {
                if (cur == 'S') cur = 'D'; //as flipped is true than we know we need to consider things
                else cur = 'S';
            }

            if (cur == 'S') {//if curernt is same than just move on
                // same, so just move back
            } else {//now just move this as this is different
                // not same, check if zero == one
                if (zero == one) {
                    if (flipped == true) flipped = false;
                    else flipped = true;
                } else {
                    ok = false;
                    break;
                }
            }

            // shrink prefix count before moving to i - 1
            if (a[i] == '0') zero--;
            else one--;

            //not same than we check zero and one equal,if not equal than say say no
        }

        if (ok == true) cout << "YES" << endl;
        else cout << "NO" << endl;

    }

    return 0;
}

/*

Move-Item ".\B_Flip_the_Bits.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

B_Flip_the_Bits.cpp 1504B

*/

/*
Move-Item -Force ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
git pull --rebase origin master
git push origin master

*/

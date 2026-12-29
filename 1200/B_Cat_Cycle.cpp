#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int main() {
    fast_io();

    int t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;

        k--; // number of moves after hour 1
        ll steps = k;

        if (n % 2 == 1) {
            ll gap = n / 2;
            steps += k / gap; // add 1 extra step for each collision
        }

        cout << (steps % n) + 1 << "\n";
    }

    return 0;
}

/*
int main() {
    fast_io();

    int t = 1;
    cin >> t;

    while (t--) {
        ll n,k;
        cin>>n>>k;

        //lets see the intersecting points and than also make a place to store the elements where they meet
        //we need to travel till k hours only...
        //so we are just doing k--
        //we start A from n

        vector<ll>a(n+1,0);//0 is ignored here
        //here whenever they are at same position we will mark them as -1

        ll A=n;
        ll B=1;

        while(k--){

            //we will go back in A
            A--;

            //now while taking B+,we need to check they are not -1
            if(a[B+1]!=-1){
                B++;
            }else{
                B=B+2;
            }
            //we checked teh safe space now
            //now we are reaching the end
            if(B==n){
                B=1;
            }
            if(A==1){
                A=n;
            }//cyclic ho gaya

            //with each hour we are seeing that
        }

        cout<<B<<endl;
    }

    return 0;

    /**
     *
     int main() {
    fast_io();

    int t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;

        ll A = n;
        ll B = 1;

        for (ll hour = 2; hour <= k; hour++) {
            // 1. Move Cat A backward (wrap 0 -> n)
            A--;
            if (A < 1) A = n;

            // 2. Move Cat B forward (wrap n+1 -> 1)
            B++;
            if (B > n) B = 1;

            // 3. If Cat B landed on Cat A, Cat B skips to the next spot
            if (B == A) {
                B++;
                if (B > n) B = 1;
            }
        }

        cout << B << "\n";
    }

    return 0;
}
}

B_Cat_Cycle.cpp
1487B

*/

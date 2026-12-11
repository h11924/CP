/*#include <bits/stdc++.h>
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

        //so we put a loop till n and keep moving ahead 
        //when we move again we see that the points which are coming btw present and the new  point have we visited them earlier
        //we can puut a array of all x marked 
        // y marked 
        //while moving we will check if new new x and old x are on 2 sides of marked 
        //but this marked should happen only ones 
        //so we need to store the marked in vector with no,false...if marked than move 

        set<pair<ll,bool>>xx={{0,false}};
        set<pair<ll,bool>>yy={{0,false}};
        pair<ll,ll> pos={0,0};
        ll cnt=0;
        for(ll i=0;i<n;i++){
            if(s[i]='L'){
                ll jump=pow(2,i);
                ll oldx=pos.first;
                ll oldy=pos.second;
                pos={pos.first-jump,pos.second};
                ll newx=pos.first-jump;
                ll newy=pos.second;
                //so now we want to serach in the set for a btw new and old

                xx.insert(newx);
                yy.inser(newy);




            }else if(s[i]='R'){
                ll jump=pow(2,i);
                ll oldx=pos.first;
                ll oldy=pos.second;
                pos={pos.first+jump,pos.second};
                ll newx=pos.first+jump;
                ll newy=pos.second;

                xx.insert(newx);
                yy.inser(newy);


            }else if(s[i]='U'){
                ll jump=pow(2,i);
                ll oldx=pos.first;
                ll oldy=pos.second;
                pos={pos.first,pos.second+jump};
                ll newx=pos.first;
                ll newy=pos.second+jump;

                xx.insert(newx);
                yy.inser(newy);

            }else{
                ll jump=pow(2,i);
                ll oldx=pos.first;
                ll oldy=pos.second;
                pos={pos.first,pos.second-jump};
                ll newx=pos.first;
                ll newy=pos.second-jump;

                xx.insert(newx);
                yy.inser(newy);

            }

        }

    }
    
    return 0;
}


/*

Move-Item ".\B_Make_Almost_Equal_With_Mod.cpp" ".\1200\B_Make_Almost_Equal_With_Mod.cpp"
git add "1200/B_Make_Almost_Equal_With_Mod.cpp"
git commit -m "B_Make_Almost_Equal_With_Mod.cpp"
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


#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int main() {
    fast_io();
    
    int t = 1;
    cin >> t;
    
    while (t--) {
        ll n;
        cin >> n;

        string s;
        cin >> s;

        set<pair<ll, ll>> marked; // stores (x, y)
        // For each line y, store sorted marked x-coordinates (using a vector since we only ever jump to the extreme left or right!)
        // Even simpler: for each y, track all marked x's in a deque<ll> (sorted!)
        map<ll, deque<ll>> row_x;
        map<ll, deque<ll>> col_y;

        pair<ll, ll> pos = {0, 0};
        ll cnt = 0;

        for (ll i = 0; i < n; i++) {
            ll oldx = pos.first;
            ll oldy = pos.second;

            // Mark current position (oldx, oldy) if not already marked
            // Note: because jump sizes strictly increase, every landing spot is brand new!
            marked.insert({oldx, oldy});

            // Insert oldx into row_x[oldy] in sorted order (it is always either smaller than front or larger than back)
            if (row_x[oldy].empty() || oldx > row_x[oldy].back()) {
                row_x[oldy].push_back(oldx);
            } else if (oldx < row_x[oldy].front()) {
                row_x[oldy].push_front(oldx);
            }

            // Insert oldy into col_y[oldx] in sorted order
            if (col_y[oldx].empty() || oldy > col_y[oldx].back()) {
                col_y[oldx].push_back(oldy);
            } else if (oldy < col_y[oldx].front()) {
                col_y[oldx].push_front(oldy);
            }

            ll newx = oldx;
            ll newy = oldy;

            if (s[i] == 'L') {
                newx = -(i + 1);
                // If oldx is at the right end of row_x[oldy], jumping L crosses all other points in row_x[oldy]
                // If oldx is at the left end, jumping L moves away from them (crosses 0 points!)
                if (oldx == row_x[oldy].back()) {
                    cnt += (ll)row_x[oldy].size() - 1;
                }
            } else if (s[i] == 'R') {
                newx = (i + 1);
                // If oldx is at the left end of row_x[oldy], jumping R crosses all other points in row_x[oldy]
                if (oldx == row_x[oldy].front()) {
                    cnt += (ll)row_x[oldy].size() - 1;
                }
            } else if (s[i] == 'U') {
                newy = (i + 1);
                if (oldy == col_y[oldx].front()) {
                    cnt += (ll)col_y[oldx].size() - 1;
                }
            } else {
                newy = -(i + 1);
                if (oldy == col_y[oldx].back()) {
                    cnt += (ll)col_y[oldx].size() - 1;
                }
            }

            pos = {newx, newy};
        }

        cout << cnt << endl;
    }
    
    return 0;
}
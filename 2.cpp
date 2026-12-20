#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef priority_queue<int> pqi;
typedef string str;

#define fi first
#define se second
#define pb push_back
#define all(a) a.begin(),a.end()
#define sz(a) ((int)a.size())
#define fo(i, n) for (int i = 0; i < n; ++i)
#define of(i, n) for (int i = n; i >= 0; --i)
#define rep(i, a, b) for (int i = a; i < b; ++i)
#define in(i) int i; cin >> i
#define S(i) str i; cin >> i
#define L(i) str i; getline(cin, i)

#define CLRS() cin.ignore(INT_MAX,'\n')

void solve(){
    string line;
    getline(cin, line);
    string d = "roygbv";
    // START part 2
    string dd= "rvbgyo";
    map <int,int> m;
    fo(i,d.size()){
        m[d[i]]=i;
    }
    map <int,int> lc;
    fo(i,line.size()){
        lc[line[i]]++;
    }
    int x=0;
    fo(i,6){
        fo(j,lc[dd[i]]){
            line[x++]=dd[i];
        }
    }
    // END PART 2 
    vector<vector<int>> b;
    // 6 1 2 3 4 5
    // 5 6 1 2 3 4

    x = 0; // total dist covered
    int p = 0; // current color pos

    for(char c:line){
        // pos we want to go to is m[c]
        if(p==m[c]){
            //cout << 6 << endl;
            x += 6;
            continue;
        }
        int diff = std::abs(p-m[c]);
        if(p<m[c]){
            //cout << diff << endl;
            p=m[c];
            x+=diff;
        }else {
            //cout << 6-diff << endl;
            x+=6-diff;
            p=m[c];
        }
    }
    cout << x << endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

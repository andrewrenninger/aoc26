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

int check(vector<string>& grid,int x, int y, int dist){
    if(x+dist>=(int)grid[0].size()){
        return 0;
    }

    if(y+dist>=(int)grid.size()){
        return 0;
    }

    if(grid[y][x+dist]!='#' ||
            grid[y+dist][x]!='#' ||
            grid[y+dist][x+dist]!='#') {
        return 0;
    }
    return 1;
}

void solve()
{
    vector<string> grid;
    string line;
    while (getline(cin, line))
    {
        grid.pb(line);
    }

    // basically DFS? iterate through from a starting point and find squares. After finding all squares for a single tree, remove that tree from grid (so it won't count towards squares anymore)
    // we only need to check points towards bottom right corner - as long as we start from top left corner
    int mx = grid[0].size(), my = grid.size();

    int sc = 0;

    fo(j,my){
        fo(i, mx){
            const char& c = grid[j][i];
            if(c == '#'){
                for(int k=1;k<min(mx-i,my-j);++k){
                    if(check(grid,i,j,k)){
                        ++sc;
                        grid[j][i]='.';
                    }
                }
            }
            // cout << i << " " << j << " "<< sc << endl;
        }
    }

    cout << sc << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

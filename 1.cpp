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
   map<int,int> m;
   while (std::getline(std::cin, line) && !line.empty()) {
        int i = std::stoi(line);
        m[i]++;
   }

   // for part 1
   //    priority_queue<pair<int,int>, vector<pair<int,int>>, less<pair<int,int>>> pqpi;
    // for part 2
   priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pqpi;

   for(const auto& [num,freq] : m){
       pair<int,int> p = {freq,num};
       
       pqpi.push(p);
   }

   ll a=1;
   fo(i,3){
        a *= pqpi.top().second;
        pqpi.pop();
   }
   cout << a << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve(); 
    return 0;
}

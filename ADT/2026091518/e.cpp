#include <bits/stdc++.h>
#include <atcoder/all>
#pragma GCC optimize("O3")
using namespace std;
using namespace atcoder;
using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<ll>;
using vull = vector<ull>;
using vs = vector<string>;
using vb = vector<bool>;
using vc = vector<char>;
using vf = vector<float>;
using vd = vector<double>;
using vvi = vector<vector<int>>;
using vvll = vector<vector<ll>>;
using vvull = vector<vector<ull>>;
using vvs = vector<vector<string>>;
using vvc = vector<vector<char>>;
using vvb = vector<vector<bool>>;
using vvf = vector<vector<float>>;
using vvd = vector<vector<double>>;
using pi = pair<int, int>;
using pll = pair<ll, ll>;
using vpi = vector<pi>;
using vpll = vector<pll>;
#define cYes cout << "YES\n"
#define cNo cout << "NO\n"
#define cyes cout << "Yes\n"
#define cno cout << "No\n"
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
template <typename T>
inline istream& operator >> (istream& is, vector<T>& v){
    for(size_t i=0; i<v.size(); i++){
        is >> v[i];
    }
    return is;
}
template <typename T, typename U>
inline istream& operator >> (istream& is, vector<pair<T,U>>& v){
    for(size_t i=0; i<v.size(); i++){
        is >> v[i].first >> v[i].second;
    }
    return is;
}
template <typename T>
inline istream& operator >> (istream& is, vector<vector<T>>& v){
    for(size_t i=0; i<v.size(); i++){
        for(size_t j=0; j<v[i].size(); j++){
            is >> v[i][j];
        }
    }
    return is;
}
template <typename T, typename U, typename S, typename V>
inline istream& operator >> (istream& is, vector<pair<pair<T,U>, pair<S,V>>>& v){
    for(size_t i=0; i<v.size(); i++){
        is >> v[i].first.first >> v[i].first.second >> v[i].second.first >> v[i].second.second;
    }
    return is;
}
const double PI = 3.14159265359;
vi dx = {0, -1, 0, 1};
vi dy = {1, 0, -1, 0};

void dfs(vi &seen, vi &G, int &crr, int &group, vi &path){
    if(group == -1) return;
    if(seen[crr] == group){
        group = -1;
        int cnt = 1;
        for(int i=path.size()-2; i>=0; i--){
            cnt++;
            if(G[path.back()] == path[i]) break;
        }
        cout << cnt << "\n";
        for(int i=(int)path.size()-cnt; i<=(int)path.size()-1; i++){
            cout << path[i]+1 << " \n"[i == path.size()-1];
        }
        return;
    }
    seen[crr] = group;
    path.emplace_back(crr);
    dfs(seen, G, G[crr], group, path);
    path.pop_back();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    vll A(N);
    cin >> A;
    vi G(N);
    for(int i=0; i<N; i++){
        G[i] = A[i]-1;
    }
    vi seen(N, -1);
    int crr = 0;
    int group = 0;
    int cnt = 0;
    vi path;
    for(int i=0; i<N; i++){
        if(seen[i] != -1) continue;
        crr = i;
        group = i;
        dfs(seen, G, crr, group, path);
        if(group == -1){
            return 0;
        }
    }
}
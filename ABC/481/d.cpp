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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    ll N, M, S, T;
    cin >> N >> M >> S >> T;
    S--, T--;
    vpll AB(M);
    cin >> AB;
    vector<vector<ll>> G(N);
    vll mn(N, INT_MAX);
    for(int i=0; i<M; i++){
        AB[i].fi--, AB[i].se--;
        G[AB[i].fi].eb(AB[i].se);
        mn[AB[i].fi] = min(AB[i].se, mn[AB[i].fi]);
    }
    priority_queue<pll, vector<pll>, greater<pll>> q;
    q.emplace(make_pair(0, S));
    vb seen(N, false);
    vll W(N, INT_MAX);
    while(!q.empty()){
        pll top = q.top();
        q.pop();
        if(seen[top.se]) continue;
        seen[top.se] = true;
        ll crr = top.se;
        ll cost = top.fi;
        // cout << crr << "\n";
        bool first = false;
        for(auto g: G[crr]){
            if(g == mn[crr]){
                if(W[g] < cost) continue;
                W[g] = cost;
                q.emplace(cost, g);
                first = true;
            }else{
                if(W[g] < cost+1) continue;
                W[g] = cost+1;
                q.emplace(cost+1, g);
            }
        }
    }
    if(W[T] != INT_MAX) cout << W[T] << "\n";
    else cout << -1 << "\n";
}
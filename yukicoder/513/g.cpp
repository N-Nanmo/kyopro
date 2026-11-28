#include <bits/stdc++.h>
#include <atcoder/all>
//#pragma GCC optimize("O2")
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
    int N, M;
    cin >> N >> M;
    vector<vector<pll>> G(N);
    for(int i=0; i<M; i++){
        ll u, v, w;
        cin >> u >> v >> w;
        u--;
        v--;
        G[u].eb(make_pair(v, w));
        G[v].eb(make_pair(u, w));
    }
    vll A(N), B(N), C(N);
    cin >> A >> B >> C;
    vll dist(N, LLONG_MAX);
    dist[0] = 0;
    priority_queue<pll, vpll, greater<pll>> q;
    q.push({0, 0});
    while(!q.empty()){
        auto [d, v] = q.top();
        q.pop();
        if (dist[v] < d) continue;
        for(auto [nv, nd] : G[v]) {
            int P = nd;
            if(v%A[d] != 0){
                P += A[d]-(v%A[d]);
            }
            if(((v-1)/A[d]+1)%B[d] == 0) P += C[d];
            if(dist[nv] > dist[v] + P){
                dist[nv] = dist[v] + P;
                cout << dist[v] << " ";
                cout << dist[nv] << "\n";
                q.push({dist[nv], nv});
            }
        }
    }
    for(int i=0; i<N; i++){
        cout << dist[i] << " ";
    }
    cout << dist[N-1] << "\n";
}
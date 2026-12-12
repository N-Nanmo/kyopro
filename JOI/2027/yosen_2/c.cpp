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
ll INF = 1e18;

// 参考: https://zenn.dev/reputeless/books/standard-cpp-for-competitive-programming/viewer/dijkstra
void Dijkstra(const vector<vector<pll>> &G, vll& dists, ll si, map<int, vi> &mp){
    priority_queue<pll, std::vector<pll>, std::greater<pll>> q;
    q.emplace((dists[si] = 0), si);

    while(!q.empty()){
        const ll dist = q.top().fi;
        const ll from = q.top().se;
        q.pop();

        if(dists[from] < dist) continue;

        for(const auto& edge: G[from]){
            const ll d = (dists[from] + edge.se);

            if(d < dists[edge.fi]){
                q.emplace((dists[edge.fi] = d), edge.fi);
            }
        }
        for(const auto& l: mp[from]){
            for
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    ll N, M;
    cin >> N >> M;
    vector<vector<pll>> G(N, vpll());
    vll L(M);
    vll K(M);
    map<int, vi> mp;
    for(int i=0; i<M; i++){
        cin >> K[i] >> L[i];
        ll k = K[i];
        vll A(k);
        for(int j=0; j<k; j++){
            cin >> A[j];
            A[j]--;
            if(L[i] != -1) mp[A[j]].eb(i);
        }
        vll C(k);
        C[0] = 0;
        for(int i=0; i<k-1; i++) cin >> C[i+1];
        // for(int j=1; j<k; j++){
        //     C[j] += C[j-1];
        // }
        // for(int l=0; l<k-1; l++){
        //     for(int r=l+1; r<k; r++){
        //         if(L[i] == -1 || C[r]-C[l] <= L[i]){
        //             G[A[r]].eb(A[l], C[r]-C[l]);
        //             G[A[l]].eb(A[r], C[r]-C[l]);
        //         }else if(L[i] != -1){
        //             G[A[r]].eb(A[l], L[i]);
        //             G[A[l]].eb(A[r], L[i]);
        //         }
        //     }
        // }
        for(int j=0; j<k-1; j++){
            G[A[j]].eb(A[j+1], C[j]);
            G[A[j+1]].eb(A[j], C[j]);
        }
    }

    vll dists(N, INF);
    Dijkstra(G, dists, 0);
    for(int i=1; i<N; i++){
        if(dists[i] == INF) cout << -1 << "\n";
        else cout << dists[i] << "\n";
    }
}
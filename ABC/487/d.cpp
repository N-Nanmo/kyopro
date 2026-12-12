#include <bits/stdc++.h>
#include <atcoder/all>
#include <functional>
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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    int N, M;
    cin >> N >> M;
    vpll S(N);
    cin >> S;
    vpll T(M);
    cin >> T;
    set<pll> ans;

    if(N*2 < M){
        cout << -1 << "\n";
        return 0;
    }

    sort(all(T));
    sort(all(S));

    vb B(M, false);
    int ox = T[0].fi-S[0].fi;
    int oy = T[0].se-S[0].se;
    for(int i=0; i<N; i++){
        ans.emplace(make_pair(S[i].fi+ox, S[i].se+oy));
    }
    sort(all(S));
    int oox = T[M-1].fi-S[N-1].fi;
    int ooy = T[M-1].se-S[N-1].se;
    for(int i=0; i<N; i++){
        ans.emplace(make_pair(S[i].fi+oox, S[i].se+ooy));
    }

    int i = 0;
    for(auto s: ans){
        if(s.fi != T[i].fi || s.se != T[i].se){
            cout << -1 << "\n";
            return 0;
        }
        i++;
    }
    cout << 2 << "\n";
    cout << ox << " " << oy << "\n";
    cout << oox << " " << ooy << "\n";
}
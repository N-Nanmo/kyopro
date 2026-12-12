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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(10);
    ll N, Q;
    cin >> N >> Q;
    vector<pair<pll, ull>> LRX(Q);
    for(ll i=0; i<Q; i++){
        cin >> LRX[i].fi.fi >> LRX[i].fi.se >> LRX[i].se;
        LRX[i].fi.fi--, LRX[i].fi.se--;
    }
    vull Y(N);
    cin >> Y;
    sort(all(LRX));
    ll l = 0;
    for(ll i=0; i<N; i++){
        while(Y[i] > 0){
            while(LRX[l].fi.se < i){
                l++;
                if(l >= Q){
                    cno;
                    return 0;
                }
            }
            if(Y[i] <= LRX[l].se){
                LRX[l].se -= Y[i];
                Y[i] = 0;
            }else if(Y[i] > LRX[l].se){
                Y[i] -= LRX[l].se;
                LRX[l].se = 0;
                l++;
                if(l >= Q){
                    cno;
                    return 0;
                }
                LRX[l].fi.fi++;
                sort(all(LRX));
            }
            if(Y[i] > 0 && i < LRX[l].fi.fi){
                cno;
                return 0;
            }
        }
    }
    cyes;
}